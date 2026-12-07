#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c4410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/peds/peds_140bd27a0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8810.h"
#include "americas/src/sub_story/game/peds/peds_14194e800.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1450e1b40.h"

uint64_t class_1465c7af0::vf4()
{
    struct s_1420c4410_32 *v1;
    struct s_140217560_1 *v2;
    struct s_1420c4410_33 *v3;
    uint64_t v4, v7, v8, v11, v17;
    uint32_t v5, v10, v13, v14;
    void *v6, *v15, *v16;
    struct s_1420c4410_34 *v9;
    struct s_1420c4410_35 *v12;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1420c4410_32 *)this->f0x10_64;
    v2 = (struct s_140217560_1 *)sub_144db7a60(v1);
    if (v2 == NULL || v1 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1420c4410_33 *)v1->f0x20_64;
    v4 = (uint64_t)v2;
    for (;;) {
        v5 = v3->f0xc_32;
        if (v5 != 0) {
            v6 = (void *)v3->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                if (v9 == NULL) goto continue_b18;
                v4 = VCALL(v9, 0)(v9, 0x1da56761);
                if ((uint8_t)v4 == 0) goto continue_b18;
                v10 = v9->f0x48_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 == 0x1ffff) {
                    return v11;
                }
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    return v11;
                }
                v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                    return v11;
                }
                v14 = v12->f0x30_32;
                if ((v13 & v14) != v14) {
                    return v11;
                }
                v15 = (void *)v12->f0x0_64;
                if (v15 == NULL) {
                    return v11;
                }
                v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
                v17 = ((uint64_t)(sub_1450e1b40(v2, ((struct s_1400016d0_33 *)(v16)), 1)));
                this->f0x30_64 = v17;
                if (v17 == 0) {
                    return v17;
                }
                v2 = (struct s_140217560_1 *)sub_140bd27a0(v2, ((struct s_1400016d0_33 *)(v16)), 0xbcd04b33);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    return (uint64_t)v2;
                }
                sub_14194e810(this);
                v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)(this->f0x30_64 + 16)));
                if (*(uint8_t *)(((char *)((void *)v2)) + 232) != 1 || *(uint16_u *)(((char *)((void *)v2)) + 248) == 0) {
                    return (uint64_t)v2;
                }
                local_40 = 0;
                local_48 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14194e800)), 0, &local_40)));
                v2 = (struct s_140217560_1 *)sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_48);
                return (uint64_t)v2;
            continue_b18:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v3 = (struct s_1420c4410_33 *)v3->f0x28_64;
        if (v3 == NULL) {
            v2 = (struct s_140217560_1 *)v4;
            break;
        }
    }
    return (uint64_t)v2;
}
