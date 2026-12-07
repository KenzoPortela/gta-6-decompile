#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140325270.h"
#include "americas/src/sub_story/game/audio/audio_1443c6fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1451e4010.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1465f6d88 *class_1465f6d88::ctor(struct class_1465f6d88 *a2, uint64_t x1)
{
    uint16_t v1, v6, v11, v12, v22, v25;
    uint64_t v2, v3, v4, v9, v10, v15, v17, v18, v19, v21, v23, v24;
    void *v5, *v13, *v14, *v16, *v20;
    struct s_1443c6fa0_1 *v7;
    struct s_1443c6fa0_0 *v8;
    struct s_144f96310_34 *v26;
    struct s_144f96570_0 *v27;

    this->vt = ((struct class_1465f6d88_vtbl *)((void *)&g_1465f6d88));
    this->f0x8_64 = a2->f0x8_64;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    v1 = a2->f0x28_16;
    if (v1 != 0) {
        this->f0x28_16 = v1;
        this->f0x2a_16 = v1;
        v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)(((char *)(v5)) + 8) = 0;
                *(uint32_u *)(((char *)(v5)) + 16) = 0;
            }
            v4 = v4 + 24;
        } while (v2 != v4);
        this->f0x20_64 = v3;
        v6 = this->f0x28_16;
        if (v6 != 0) {
            v7 = (struct s_1443c6fa0_1 *)(a2->f0x20_64 + 8);
            v8 = (struct s_1443c6fa0_0 *)(v3 + 8);
            v9 = (uint64_t)((uint32_t)v6 << 3) * 3;
            for (;;) {
                *(uint32_u *)(((char *)((void *)v8)) - 8) = *(uint32_u *)(((char *)((void *)v7)) - 8);
                sub_1443c6fa0(v8, v7);
                v8 = ((struct s_140123730_33 *)(((char *)((void *)v8)) + 24));
                v7 = ((struct s_140040120_33 *)(((char *)((void *)v7)) + 24));
                v10 = v9 - 24;
                if (v9 == 24) break;
                v9 = v10;
            }
        }
    }
    this->f0x30_64 = a2->f0x30_64;
    v11 = a2->f0x18_16;
    if (this->f0x1a_16 < v11) {
        v12 = this->f0x18_16;
        v13 = (void *)this->f0x10_64;
        v14 = (void *)sub_144d9c140(8, (uint32_t)v11 << 3);
        if (v12 != 0) {
            v15 = (uint64_t)v12 << 3;
            memcpy(v14, v13, v15);
            if (v12 != v11) {
                v16 = ((char *)(v14)) + v15;
                v17 = ((uint64_t)v11 << 3) - v15;
                for (;;) {
                    sub_1451e4410(v16);
                    v16 = ((char *)(v16)) + 8;
                    v18 = v17 - 8;
                    if (v17 == 8) break;
                    v17 = v18;
                }
            }
        } else {
            v19 = (uint64_t)v12 << 3;
            v20 = ((char *)(v14)) + v19;
            v21 = ((uint64_t)v11 << 3) - v19;
            do {
                if (v20 != NULL) {
                    sub_1451e4410(v20);
                }
                v20 = ((char *)(v20)) + 8;
                v21 = v21 - 8;
            } while (v21 != 0);
        }
        if (v13 != NULL) {
            sub_144d9c130(((uint64_t)(v13)));
        }
        this->f0x1a_16 = v11;
        this->f0x10_64 = (uint64_t)v14;
    }
    this->f0x18_16 = v11;
    v22 = a2->f0x18_16;
    if (v22 == 0) {
        this->f0x30_8 = this->f0x30_8 | 4;
        return this;
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v24 = 0;
    v25 = v22;
    do {
        v26 = (struct s_144f96310_34 *)sub_144f97130(64);
        if (v26 == NULL) goto continue_b16;
        v27 = ((struct s_140325270_32 *)(*(ptr_u *)(a2->f0x10_64 + (v24 << 3))));
        v26->f0x30_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v23 == 0) {
            v26->f0x3a_16 = 0;
        }
        sub_144f96570(v27, v26);
        v25 = a2->f0x18_16;
    continue_b16:
        *(ptr_u *)(this->f0x10_64 + (v24 << 3)) = v26;
        v24 = v24 + 1;
    } while (v24 < v25);
    this->f0x30_8 = this->f0x30_8 | 4;
    return this;
}
