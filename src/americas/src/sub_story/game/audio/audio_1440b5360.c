#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440b5360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"

int32_t sub_1440b5360(struct s_1440b5360_0 *a1, void *a2, struct s_140d15620_1 *a3, struct s_140d15620_1 *a4)
{
    struct s_140d15620_0 *v1;
    uint64_t v2, v5, v6, v10;
    struct s_1440b5460_2 *v3;
    uint32_t v4, v8, v9;
    void *v7;

    if (a1->f0x14_32 == 0) {
        v1 = NULL;
        v2 = 0;
        v3 = NULL;
    } else {
        if ((uint8_t)sub_140d15620(a1->f0x18_64, a3) == 0) {
            v1 = NULL;
        } else {
            v1 = (struct s_140d15620_0 *)a1->f0x18_64;
        }
        v4 = a1->f0x14_32;
        if (v4 < 2) {
            v2 = v4;
            v3 = NULL;
        } else {
            v5 = 0;
            v6 = 1;
            v3 = NULL;
            do {
                if ((uint8_t)sub_140d15620(a1->f0x18_64 + v5 + 48, a3) == 0) goto continue_b8;
                v7 = (void *)(a1->f0x18_64 + v5);
                v1 = v7 + 48;
                if ((uint8_t)sub_140d15620(v7, a4) != 0) {
                    v3 = (struct s_1440b5460_2 *)(a1->f0x18_64 + v5);
                }
            continue_b8:
                v2 = a1->f0x14_32;
                v6 = v6 + 1;
                v5 = v5 + 48;
            } while (v6 < v2);
        }
    }
    v8 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((v1 == NULL) & (v8 == 1)) == 0), 0)) {
        v9 = v8;
    } else {
        v10 = sub_140d153c0(v2, a1->f0x18_64, a4);
        if ((uint8_t)v10 != 0) {
            return (v10 & 0xffffffffffffff00) | 1;
        }
        v9 = *(uint32_u *)a2;
    }
    return sub_1440b5460(v9, v1, v3);
}

int32_t sub_1440b5460(uint32_t a1, struct s_1440b5460_1 *a2, struct s_1440b5460_2 *a3)
{
    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0 || a2->f0x14_32 < a3->f0x14_32), 1)) {
        return 0;
    }
    return ((uint32_t)*(uint8_t *)((void *)a2 + (a1 >> 3) + 36) >> (a1 & 7)) & 1;
}

int32_t sub_1440b54a0(struct s_1440b54a0_0 *a1, void *a2, struct s_140d15620_1 *a3, uint32_t a4)
{
    struct s_140d15620_0 *v1, *v8;
    uint64_t v2, v5, v6, v9;
    struct s_1440b5460_2 *v3;
    uint32_t v4, v7;

    if (a1->f0x14_32 == 0) {
        v1 = NULL;
        v2 = 0;
        v3 = NULL;
    } else {
        if ((uint8_t)sub_140d15620(a1->f0x18_64, a3) == 0) {
            v1 = NULL;
        } else {
            v1 = (struct s_140d15620_0 *)a1->f0x18_64;
        }
        v4 = a1->f0x14_32;
        if (v4 < 2) {
            v2 = v4;
            v3 = NULL;
        } else {
            v5 = 48;
            v3 = NULL;
            v6 = 1;
            do {
                if ((uint8_t)sub_140d15620(a1->f0x18_64 + v5, a3) != 0) {
                    v1 = (struct s_140d15620_0 *)(a1->f0x18_64 + v5);
                    v3 = (struct s_1440b5460_2 *)(*(uint32_u *)((void *)v1 - 20) == a4 ? (uint64_t)v1 - 48 : (uint64_t)v3);
                }
                v2 = a1->f0x14_32;
                v6 = v6 + 1;
                v5 = v5 + 48;
            } while (v6 < v2);
        }
    }
    v7 = *(uint32_u *)a2;
    if (__builtin_expect(!!(((v1 == NULL) & (v7 == 1)) != 0), 1)) {
        v8 = (struct s_140d15620_0 *)a1->f0x18_64;
        if (((v8 == NULL) | ((uint32_t)v2 == 0)) == 0) {
            v9 = (uint64_t)((uint32_t)v2 - 1) * 48;
            if (*(uint32_u *)((void *)v8 + v9 + 28) == a4) {
                return (v9 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return sub_1440b5460(v7, v1, v3);
}
