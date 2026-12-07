#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141488e20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_141285cc0.h"
#include "americas/src/sub_story/game/camera/camera_141489020.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_14618d9a0::sub_141488e20(struct s_14024f350_1 *a2)
{
    struct s_141488e20_33 *v1;
    uint32_t v2, v8, v10, v14, v16, v18;
    int32_t v3, v6, v7, v9, v12, v13, v15;
    uint64_t v4, v5;
    bool v11, v17;
    uint64_t local_30;
    uint64_t local_28;

    if (this->f0x34_8 != 0) {
        this->f0x18_32 = 0xffffffff;
        return;
    }
    v1 = ((struct s_141285cd0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if (v1 == NULL) {
        this->f0x18_32 = 0xffffffff;
        return;
    }
    if (this->f0x30_32 != 0) {
        this->sub_141488fa0(a2);
        if (this->f0x34_8 != 0) {
            return;
        }
    }
    v2 = v1->f0x18_32;
    if (v2 != 3) {
        if (v2 != 2) {
            if (v2 != 0) {
                if (v2 != 1) {
                    this->f0x18_32 = 0xffffffff;
                    return;
                }
                sub_144e523e0(&local_30, 1);
                QueryPerformanceCounter(&local_28);
                sub_144ea3f00(&local_30, ((void *)(local_28)));
                v3 = this->f0x24_32;
                v4 = local_30;
                v5 = (((uint32_t)(v4 >> 32) + (uint32_t)v4 * 0x5cdcfaa7) & 0x7fffffff) % (v3 > 1 ? v3 : 1);
            } else {
                v6 = this->f0x14_32;
                v7 = this->f0x24_32;
                v8 = v6 + 1;
                if (v1->f0x1c_8 != 1) {
                    v9 = (v7 > 1 ? v7 : 1) - 1;
                    v10 = (int32_t)v8 < v9 ? v8 : (uint32_t)v9;
                    v11 = v6 < -1;
                    v5 = v11 ? 0 : v10;
                } else {
                    v5 = v8 % (v7 + (uint32_t)(v7 == 0));
                }
            }
        } else {
            v12 = this->f0x14_32;
            v13 = this->f0x24_32;
            v14 = v12 + 1;
            if (v1->f0x1c_8 != 1) {
                v15 = (v13 > 1 ? v13 : 1) - 1;
                v16 = (int32_t)v14 < v15 ? v14 : (uint32_t)v15;
                v17 = v12 < -1;
                v5 = v17 ? 0 : v16;
            } else {
                if (v14 == (uint32_t)v13) {
                    this->sub_141285cd0();
                    v18 = this->f0x24_32;
                } else {
                    v18 = v13;
                }
                v5 = v14 % (v18 + (v18 == 0));
            }
        }
        sub_140188ad0(((struct s_140188ad0_0 *)(this)), v5);
        this->f0x34_8 = 1;
    } else {
        this->sub_141488fa0(a2);
    }
    this->f0x18_32 = 0xffffffff;
    return;
}

void class_14618d9a0::sub_141488fa0(struct s_14024f350_1 *a2)
{
    struct s_141488fa0_33 *v1;
    struct s_141488fa0_34 *v2;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = ((struct s_141285cd0_33 *)(*(ptr_u *)(this->f0x8_64 + 56)));
    if ((this->f0x30_32 | v1->f0x20_32) != 0) {
        VCALL(v1, 4)(v1, &local_3c);
        v2 = (struct s_141488fa0_34 *)sub_141489020(a2->f0xf0_32, ((void *)(a2->f0x100_64)), local_3c);
        if (v2 != NULL) {
            *(v256_u *)local_38 = v256(0, 0, 0, 0);
            *(ptr_u *)&local_38[16] = this;
            *(uint64_u *)&local_38[8] = this->f0x8_64;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2->f0x18_64))(v2, local_38)   != 0) {
                this->f0x34_8 = 1;
            }
        }
    }
    return;
}
