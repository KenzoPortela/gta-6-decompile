#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1412e6250.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"
#include "americas/src/sub_story/game/script/script_1453c7fe0.h"

void sub_1412e6250(void *a1)
{
    struct s_1412e6250_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_32;
    v3 = v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_8 = v3;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_8 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_8 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = local_8;
        }
    }
    sub_1412e62d0(v3 + 8, v2);
    return;
}

void sub_1412e62d0(struct s_1412e62d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v12, v19, v20, v21, v22, v23;
    struct s_1412e62d0_32 *v2, *v8, *v18;
    int32_t v3, v5, v6, v16;
    uint32_t v4, v10, v14, v17;
    void *v9, *v11;
    struct s_1412e62d0_33 *v13, *v15;
    uint32_t local_48;
    uint8_t local_44[12];

    if (a2 != 0) {
        v1 = sub_14079ac50(a2);
    } else {
        v1 = 0;
    }
    v2 = (struct s_1412e62d0_32 *)a1->f0x8_64;
    if ((uint32_t)v1 >= v2->f0x8_32) {
        return;
    }
    a1->f0x14_32 = a1->f0x14_32 + 1;
    if ((uint32_t)v1 != 0) {
        local_48 = (uint32_t)sub_145171ec0(v2);
        sub_14079ab60(a1, (uint32_t)v1);
        v3 = a1->f0x10_32;
        if (v3 < 1) {
            v4 = 0;
        } else {
            *(ptr_u *)&local_44[4] = (void *)v2 + 40;
            v5 = 0;
            v4 = 0;
            v6 = v3;
            do {
                v7 = v2->f0x10_32 * v5;
                if (*(int32_u *)((void *)v2 + v7 + 40) < 0) goto continue_b18;
                v8 = (struct s_1412e62d0_32 *)a1->f0x8_64;
                v9 = (void *)(v7 + *(uint64_u *)&local_44[4]);
                v10 = v8->f0x10_32;
                v11 = (void *)v8 + v10 * v4 + 40;
                v12 = *(uint64_u *)&g_14abce1e8;
                if ((((uint64_t)v11 - v12 > 0xffffff) | ((uint64_t)v11 < v12)) != 0) {
                    if (v11 != v9) {
                        memmove(v11, v9, v10);
                    }
                } else {
                    sub_1453c7fe0(v11, v9, v10);
                }
                v13 = (struct s_1412e62d0_33 *)a1->f0x0_64;
                v14 = *(uint32_u *)v11 % *(uint32_u *)(a1->f0x8_64 + 8);
                sub_1407e5920(v11, *(uint32_u *)((void *)v13 + v13->f0x10_32 * v14 + 40));
                v15 = (struct s_1412e62d0_33 *)a1->f0x0_64;
                *(uint32_u *)local_44 = v4;
                sub_1453c7f30(v15, v14, local_44);
                v6 = a1->f0x10_32;
                v4 = v4 + 1;
            continue_b18:
                v16 = v5 + 1;
                v5 = v16;
            } while (v5 < v6);
        }
        v17 = local_48;
        a1->f0x10_32 = v4;
        a1->f0x1c_32 = 0;
        sub_145171ef0(v17);
    } else {
        v18 = (struct s_1412e62d0_32 *)sub_140aeb590(0, 0, v2->f0x20_64);
        a1->f0x8_64 = (uint64_t)v18;
        v19 = *(uint64_u *)&g_14abce178;
        if (v19 <= (uint64_t)v18 && v19 + 0x1fffff >= (uint64_t)v18) {
            v20 = *(uint64_u *)&g_14abce1e8;
            v21 = (uint64_t)&a1->f0x8_64 - v20;
            if ((uint64_t)&a1->f0x8_64 >= v20 && v21 <= 0xffffff) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v21 >> 9)) = 1;
            }
        }
        a1->f0x0_64 = 0;
        if (*(uint64_u *)&g_14abce178 == 0) {
            v22 = *(uint64_u *)&g_14abce1e8;
            v23 = (uint64_t)a1 - v22;
            if (((v23 > 0xffffff) | ((uint64_t)a1 < v22)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v23 >> 9)) = 1;
            }
        }
        a1->f0x10_32 = 0;
        a1->f0x18_64 = 0xffffffff;
    }
    return;
}
