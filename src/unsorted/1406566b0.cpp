#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406566b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f4bb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140752a40.h"
#include "unsorted/14207a350.h"

uint64_t class_14652bf40__vf11(uint64_t a1, struct s_140752b20_0 *a2, void *a3, uint64_t a4)
{
    struct s_1406566b0_32 *v1;
    uint64_t v2, v4, v5, v7;
    void *v3, *v8;
    bool v6, v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa30));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) {
            v3 = NULL;
            break;
        }
        v4 = (uint64_t)(uint32_t)v2 << 2;
        v5 = v1->f0x20_64;
        v6 = v2 == v5;
        v1->f0x20_64 = v6 ? (*(uint32_u *)(v1->f0x28_64 + v4) & 0x1ffff) | (v2 & 0xffffffff00000000) : v5;
        if (v2 == v5) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v7 = v1->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v1->f0x30_32;
            v8 = (void *)v1->f0x0_64;
            v3 = ((char *)(v8)) + v1->f0x8_32 * (uint32_t)v2;
            v9 = v8 == NULL;
            if (v9 || v1->f0x18_64 == 0) {
                if (v9) {
                    v3 = NULL;
                    break;
                }
            } else {
                sub_14004c030(v1, v3);
                a4 = (uint32_t)a4;
            }
            ((struct class_14652baf0 *)((struct class_14652baf0 *)v3))->ctor_2(a2, a3, a4);
            return (uint64_t)v3;
        }
        v2 = v6 ? v2 : v5;
    }
    return (uint64_t)v3;
}
