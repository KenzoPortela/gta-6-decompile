#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1422b1400.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void sub_1422b1400(void *a1, uint32_t a2, struct s_1422b1400_2 *a3)
{
    uint32_t v1;
    struct s_1422b1400_32 *v2;
    struct s_1422b1400_33 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint8_t v7;
    struct s_1422b1400_34 *v8;
    uint8_t local_40[41];

    if (a2 == 0) {
        return;
    }
    v1 = a3->f0x8_32;
    v2 = *(ptr_u *)(a1 + ((uint64_t)(v1 % a2) << 3));
    for (;;) {
        if (v2 == NULL) break;
        if (v1 != v2->f0x0_32) goto continue_1422b1432;
        v3 = (struct s_1422b1400_33 *)v2->f0x8_64;
        *(ptr_u *)&local_40[8] = v3;
        *(ptr_u *)&local_40[16] = (void *)v2 + 8;
        *(uint64_u *)&local_40[24] = 0;
        *(ptr_u *)&local_40[32] = (void *)v2 + 8;
        *(uint8_t *)&local_40[40] = 255;
        v4 = v2->f0x20_64;
        *(uint64_u *)local_40 = v4;
        v2->f0x20_64 = (uint64_t)local_40;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            do {
                v5 = v3->f0x0_64;
                v6 = v3->f0x8_64;
                if (v5 == 0) {
                    ((fn_t)v6)(a3);
                } else {
                    ((fn_t)v6)(v5, a3);
                }
                v7 = *(uint8_t *)&local_40[40];
                if ((v7 & 1) == 0) {
                    v3 = *(ptr_u *)&local_40[8];
                    *(uint8_t *)&local_40[40] = v7 | 1;
                } else {
                    v8 = *(ptr_u *)&local_40[8];
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        v9 = *(uint64_u *)&local_40[16];
                        if (((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0) {
                            v3 = NULL;
                            continue;
                        }
                        v10 = v9 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_40[16] = v10;
                        v3 = *(ptr_u *)v10;
                    } else {
                        v3 = (struct s_1422b1400_33 *)v8->f0x10_64;
                    }
                    *(ptr_u *)&local_40[8] = v3;
                }
            } while ((uint64_t)v3 != *(uint64_u *)&local_40[24]);
            v4 = *(uint64_u *)v2->f0x20_64;
        }
        v2->f0x20_64 = v4;
        return;
    continue_1422b1432:
        v2 = (struct s_1422b1400_32 *)v2->f0x28_64;
    }
    return;
}
