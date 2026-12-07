#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459dcbd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"

uint64_t sub_1459dcbd0(void *a1, struct s_1459dcbd0_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint8_t local_28[16];

    if (a2 != NULL) {
        v1 = a2->f0x8_32;
        if (v1 == 13 || v1 == 6) {
            *(ptr_u *)local_28 = (void *)&g_146188928;
            *(uint64_u *)&local_28[8] = 0x1000000001;
            ((struct class_146188928 *)(local_28))->sub_142217b80();
        }
    }
    v2 = ((char *)(a1)) + 640;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    sub_1459dcc50(((struct s_1459dcc50_0 *)(((char *)(a1)) + 608)), a2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v2)))));
}

void sub_1459dcc50(struct s_1459dcc50_0 *a1, void *a2)
{
    struct s_1459dcc50_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_1459dcc50_33 *v6;
    uint8_t local_40[41];

    v1 = (struct s_1459dcc50_32 *)a1->f0x0_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = a1;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = a1;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x18_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x18_64 = (uint64_t)local_40;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x18_64 = v2;
        return;
    }
    for (;;) {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_1459dcc50_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (__builtin_expect(!!(((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0), 0)) {
                    v1 = NULL;
                } else {
                    v8 = v7 & 0xfffffffffffffffe;
                    *(uint64_u *)&local_40[16] = v8;
                    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
                    *(ptr_u *)&local_40[8] = v1;
                }
            } else {
                v1 = (struct s_1459dcc50_32 *)v6->f0x10_64;
                *(ptr_u *)&local_40[8] = v1;
            }
        }
        if ((uint64_t)v1 == *(uint64_u *)&local_40[24]) {
            v2 = *(uint64_u *)a1->f0x18_64;
            break;
        }
    }
    a1->f0x18_64 = v2;
    return;
}
