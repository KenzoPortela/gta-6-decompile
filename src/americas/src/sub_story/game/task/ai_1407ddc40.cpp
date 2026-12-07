#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407ddc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/network/network_1407dddb0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_1407ddc40(struct s_1407ddc40_0 *a1, void *a2, uint128_t a3, int32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_14;

    if ((int32_t)a1->f0xf0_32 > a4) {
        return;
    }
    v1 = a5;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = *(uint128_t *)a2;
    a1->f0xe4_32 = v1;
    a1->f0xf0_32 = a4;
    a1->f0xe0_32 = v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) + 3.1415927f), a3, insert128(a3, as_u32(as_f32((uint32_t)a3) + 6.2831855f), 0, 32)), insert128(a3, as_u32(as_f32((uint32_t)a3) + -6.2831855f), 0, 32));
    if (a4 != 6) {
        v2 = 0;
    } else {
        sub_144fde940(&local_14);
        a1->f0xe8_32 = local_14;
        v2 = ((struct class_1462f8a40 *)(a1->f0x20_64))->sub_1407ddd00(a1->f0x1b0_32);
    }
    a1->f0x1c0_8 = v2;
    a1->f0x1c4_32 = 0;
    a1->f0x1c2_16 = 0;
    return;
}

int8_t class_1462f8a40::sub_1407ddd00(uint32_t a2)
{
    uint8_t v1;
    struct s_1407ddd00_32 *v2;
    uint32_t v3, v4;
    void *v5;
    uint64_t v6, v7, v9;
    struct s_1407ddd00_33 *v8;

    if (a2 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = a2 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            v1 = 0;
        } else if ((v4 & 0x7fe0000) != (a2 & 0xfffe0000)) {
            v1 = 0;
        } else {
            v5 = (void *)v2->f0x0_64;
            if (v5 == NULL) {
                v1 = 0;
            } else {
                v6 = v3 * v2->f0x8_32;
                v7 = ((uint64_t)(sub_1407dddb0(((struct class_1462f8a10 *)(this->f0x40_64)))));
                if (v7 != 0) {
                    v8 = (struct s_1407ddd00_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v5)) + v6 + 156));
                    if (v8 == NULL) {
                        v1 = 0;
                    } else if (v8->f0x898_64 != v7) {
                        v1 = 0;
                    } else {
                        v9 = sub_14501bf10(v8);
                        if ((uint8_t)v9 == 0) {
                            v9 = sub_145234ca0(v8, 1);
                            if ((uint8_t)v9 == 0) {
                                return 0;
                            }
                        }
                        v1 = 1;
                    }
                } else {
                    v1 = 0;
                }
            }
        }
    }
    return v1;
}
