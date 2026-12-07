#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418beb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"

int32_t class_1464ecd70::vf1(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1418beb90_32 *v1;
    uint64_t v2, v6, v10, v12, v16;
    struct s_1418beb90_33 *v3;
    int32_t v4, v5, v15;
    uint32_t v7, v8, v11, v13;
    struct s_140afc580_1 *v9;
    struct s_140afc580_1 *v14;
    uint8_t local_3a[2];

    v1 = (struct s_1418beb90_32 *)sub_144e6ea20(a2, this->f0x8_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        sub_144ed0120(a3, this->f0xc_32, 0);
        return 0;
    }
    v2 = ((uint64_t)(sub_144f01400(v1->f0x9c_32)));
    if (v2 == 0) {
        sub_144ed0120(a3, this->f0xc_32, 0);
        return 0;
    }
    sub_140133280(local_3a, 1, 1);
    v3 = (struct s_1418beb90_33 *)sub_144f01450(((struct s_1402112f0_0 *)(v2 + 16)));
    if (v3 != NULL) {
        v4 = this->f0x10_32;
        if (__builtin_expect(!!(this->f0x14_8 == 1), 0)) {
            v5 = v3->f0x94_32;
            if (__builtin_expect(!!(v4 < 0), 0)) {
                if (v5 < 1) goto L_b8;
                v6 = (uint32_t)(v5 + 1);
                v7 = 0;
                do {
                    v8 = v6 - 2;
                    v9 = (struct s_140afc580_1 *)sub_1418bed40(v3, v8);
                    if (v9 == NULL) goto continue_b31;
                    if ((uint8_t)sub_140afc580(v3->f0x0_32, v9) == 0) goto continue_b31;
                    if ((v7 ^ v4) == -1) {
                        v10 = v8;
                        goto L_b7;
                    }
                    v7 = v7 + 1;
                continue_b31:
                    v11 = (uint32_t)v6 - 1;
                    v6 = v11;
                } while (v11 > 1);
                goto L_b8;
            }
            if (v5 < 1) goto L_b8;
            v12 = 0;
            v13 = 0;
            for (;;) {
                v14 = (struct s_140afc580_1 *)sub_1418bed40(v3, v12);
                if (v14 == NULL) {
                    v10 = (uint32_t)v12;
                } else if ((uint8_t)sub_140afc580(v3->f0x0_32, v14) != 0) {
                    v10 = (uint32_t)v12;
                    if (v13 == (uint32_t)v4) break;
                    v13 = v13 + 1;
                } else {
                    v10 = (uint32_t)v12;
                }
                v15 = (uint32_t)v10 + 1;
                if (v15 >= (int32_t)v3->f0x94_32) goto L_b8;
                v12 = (uint32_t)v15;
            }
        } else {
            if (__builtin_expect(!!(v4 >= 0), 0)) {
                v10 = (uint32_t)v4;
                goto L_b7;
            }
            v10 = v4 + v3->f0x94_32;
        }
        if ((int32_t)v10 <= -1) goto L_b8;
    L_b7:
        v16 = ((uint64_t)(sub_1418bed40(v3, v10)));
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144ed0120(a3, this->f0xc_32, ((void *)(v16)));
            sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
            return ((uint64_t)this & 0xffffffffffffff00) | 1;
        }
    }
L_b8:
    sub_140133500(*(uint8_t *)local_3a, *(uint8_t *)&local_3a[1]);
    sub_144ed0120(a3, this->f0xc_32, 0);
    return 0;
}

void *sub_1418bed40(struct s_1418bed40_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1418bed40_32 *v3;

    if (__builtin_expect(!!(a1->f0x94_32 > a2), 0)) {
        v1 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)a2 * 112 + 232);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
