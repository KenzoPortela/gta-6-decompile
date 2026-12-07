#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef6480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/vfx/vfx_142514b00.h"

uint64_t class_1461fa450::vf26(struct s_1404e9260_1 *a2)
{
    uint64_t r15;
    uint64_t rbp;
    int64_t v1;
    void *v2;
    uint128_t v3;
    uint16_t v4;
    uint64_t v5, v6, v7, v9;
    uint32_t v8, v13, v14;
    struct s_140ef6480_32 *v10;
    uint8_t v11, v12;
    uint32_t local_5c;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if (a2->f0x12_8 == 1) {
        a2->f0x7c_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = (void *)this->f0x38_64;
    v3 = ((float (*)(FD_ANYARGS))sub_1404e92f0)(this->f0x30_32, v2, a2,   &v1);
    v4 = this->f0x40_16;
    if (v4 == 0) {
        return v1;
    }
    v5 = 0;
    v6 = v4;
    do {
        v7 = (uint64_t)a2 + (v5 >> 5 << 2) + 24;
        v8 = *(uint32_u *)v7;
        if ((v8 >> ((uint32_t)v5 & 0x1f)) & 1) {
            v1 = v8;
            goto continue_b10;
        }
        v9 = v5 << 3;
        v10 = ((struct s_140327650_32 *)(*(ptr_u *)(((char *)(v2)) + v9)));
        if (!(as_f32((uint32_t)v3) >= v10->f0xc_f32)) {
            v1 = v8;
            goto continue_b10;
        }
        v11 = v10->f0x14_8;
        v12 = v11;
        v13 = (uint32_t)1 << ((uint8_t)v5 & 0x1f);
        if (v11 != 0 || !(as_f32((uint32_t)v3) > v10->f0x10_f32)) {
            rbp = 0;
            v1 = v8;
        } else {
            v14 = v8 | v13;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            *(uint32_u *)v7 = v14;
            if (v10->f0x8_32 != 0) {
                v1 = v14;
            } else {
                v1 = a2->f0x88_32;
                local_5c = v13;
                if (v5 == (uint64_t)v1) {
                    v2 = (void *)this->f0x38_64;
                    v1 = sub_1412f76b0(v2, v6, (uint32_t)v5);
                    a2->f0x88_32 = v1;
                    if ((uint32_t)v1 != -1) {
                        a2->f0x90_8 = 1;
                    }
                }
            }
        }
        if (v10->f0x8_32 != 2) {
            r15 = v12;
            goto continue_b10;
        }
        v1 = a2->f0x8_64;
        if (v1 != 0) {
            sub_142514c40(this, (uint32_t)v5, *(uint32_u *)(v1 + 156), (uint8_t)rbp);
            v2 = (void *)this->f0x38_64;
            v1 = *(uint64_u *)(((char *)(v2)) + v9);
            v12 = *(uint8_t *)(v1 + 20);
        }
        if (v12 == 1) {
            *(uint32_u *)v7 = *(uint32_u *)v7 | v13;
        }
        r15 = v12;
    continue_b10:
        v6 = this->f0x40_16;
        v5 = v5 + 1;
    } while (v5 < v6);
    return v1;
}
