#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409ac5a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401160e0.h"
#include "unsorted/1409ac710.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/1450bc930.h"
#include "unsorted/1450e1d80.h"
#include "unsorted/1450efd40.h"
#include "unsorted/145305070.h"

uint64_t class_1465b7d70::sub_1409ac5a0(struct s_1400016d0_33 *a2)
{
    struct s_1409ac5a0_32 *v1, *v2;
    uint32_t v3;
    struct s_1409ac5a0_34 *v4;
    int32_t v5;
    uint64_t v6;

    this->f0xde_8 = 0;
    v1 = (struct s_1409ac5a0_32 *)sub_1409ac710();
    if (a2 == NULL || (uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    if (*(uint8_t *)&g_14a9451a1 == 0) {
        v1 = (struct s_1409ac5a0_32 *)sub_1450bd950(a2->f0x9c_32);
        if (v1 != NULL && (v1->f0x2154_8 & 8) != 0) goto L_b18;
    }
    if (*(uint8_t *)&g_14a9451a2 == 0) {
        v1 = (struct s_1409ac5a0_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v1 != NULL) {
            v1 = (struct s_1409ac5a0_32 *)sub_144eb3780(*(uint32_u *)(((char *)((void *)v1)) + 156));
            if (v1 == NULL) goto L_b18;
            v2 = (struct s_1409ac5a0_32 *)sub_1450e1d80(((struct s_1404e0980_0 *)(((char *)((void *)v1)) + 64)), a2);
            if ((int32_t)(uint64_t)v2 < 0) {
                v1 = v2;
                goto L_b18;
            }
            v1 = (struct s_1409ac5a0_32 *)sub_145305110(v1->f0x8_64, (uint32_t)(uint64_t)v2);
            if (v1 == NULL) goto L_b18;
            if ((v1->f0x32_8 & 0x40) != 0) {
                return (uint64_t)v1;
            }
            goto L_b18;
        }
    }
    if (*(uint8_t *)&g_14a9451a0 == 0) {
        v3 = a2->f0x9c_32;
        v4 = (struct s_1409ac5a0_34 *)sub_144da10f0(v3);
        v1 = (struct s_1409ac5a0_32 *)sub_1450f21c0(v3);
        if (v1 != NULL) {
            v1 = (struct s_1409ac5a0_32 *)sub_144ead4e0(v1->f0x8_64, ((void *)(*(uint64_u *)(((char *)((void *)v1)) + 40))));
            if ((uint8_t)(uint64_t)v1 != 0) goto L_b18;
        }
        if ((v4->f0x3c4_8 & 4) != 0) {
            v5 = v4->f0x3b8_32;
            if (v5 < 1) {
                v1 = (struct s_1409ac5a0_32 *)(uint64_t)v5;
            } else {
                v6 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v6 << 2) + 850) << 16 == 0x220000) {
                        v1 = (struct s_1409ac5a0_32 *)(uint64_t)v5;
                        goto L_b18;
                    }
                    v6 = v6 + 1;
                    if ((uint64_t)v5 == v6) {
                        v1 = (struct s_1409ac5a0_32 *)(uint64_t)v5;
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&g_14a9451a3 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1409ac5a0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v1 == NULL || (*(uint8_t *)(((char *)((void *)v1)) + 564) & 0x40) == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1409ac5a0_32 *)sub_144ead8e0(a2, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
L_b18:
    this->f0xd3_8 = 1;
    this->f0xde_8 = 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
}
