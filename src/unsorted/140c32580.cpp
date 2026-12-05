#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c32580.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140048420.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140133910.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140263ed0.h"
#include "unsorted/140607770.h"
#include "unsorted/1409ad580.h"
#include "unsorted/1412ce920.h"
#include "unsorted/142034090.h"
#include "unsorted/1420ae8b0.h"
#include "unsorted/14509c0b0.h"
#include "unsorted/145162130.h"

void *sub_140c32580(uint32_t a1, struct s_140c32580_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v8, v11, v12;
    struct s_140c32580_32 *v2;
    uint32_t v3;
    bool v7;
    void *v9, *v10;
    struct s_1420ae8b0_0 *v13;
    uint32_t local_34;

    v1 = *(uint64_u *)a3;
    if (v1 != 0) {
        local_34 = 0x3fffff;
        if (sub_1400bf810(v1, &local_34, 0) == 0) {
            return NULL;
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec960));
        v3 = a5;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = v2->f0x20_64;
            v7 = v4 == v6;
            v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
            if (v4 == v6) {
                v2->f0x10_32 = v2->f0x10_32 + 1;
                v8 = v2->f0x28_64 + v5;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
                v9 = (void *)v2->f0x0_64;
                if (v9 == NULL) break;
                v10 = ((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v10);
                }
                ((struct class_14646fb50 *)((struct class_14646fb50 *)v10))->ctor(a1, a2, a3);
                ((struct class_14646fb50 *)((struct class_14646fb50 *)v10))->vf9(local_34);
                *(uint16_u *)(((char *)(v10)) + 136) = a2->f0x88_16;
                v11 = sub_1401df070(a2->f0xbc_32);
                v12 = sub_1401df050(v3, (uint32_t)v11);
                if ((uint32_t)v12 == -1) {
                    v12 = a2->f0xbc_32;
                }
                *(uint32_u *)(((char *)(v10)) + 188) = v12;
                if (a4 != 0) {
                    sub_14509c0b0(v10, a2->f0xa0_32, 0, 0);
                }
                v13 = (struct s_1420ae8b0_0 *)sub_145162130(a2->f0x9c_32);
                if (v13 != NULL) {
                    sub_1420ae8b0(v13, ((struct class_14646fb50 *)(v10)));
                }
                sub_1409ad8f0(((struct s_1409ad8f0_0 *)(v10)));
                if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
                    return v10;
                }
                sub_1412ce920(((struct class_1462e68f0 *)(v10)), 0);
                return v10;
            }
            v4 = v7 ? v4 : v6;
        }
        __trap("bp");
    }
    return NULL;
}
