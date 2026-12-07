#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_1403dd300(struct s_1403dd300_0 *a1, struct s_1403dd300_1 *a2, void *a3, void *a4)
{
    struct s_1403dd300_1 *v1, *v5, *v7, *v10;
    uint64_t v2, v9, v11, v12;
    uint32_t v3, v4;
    uint8_t v6;
    bool v8;
    void *v13;
    uint64_t local_38;

    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)a3 + 108) & 0x1c) == 0), 0)) {
        v1 = (struct s_1403dd300_1 *)a2->f0x0_64;
        if (v1 != NULL) {
            v2 = sub_145171ec0(v1);
            v3 = v2;
            v4 = *(uint32_u *)(*(uint64_u *)a3 + 108);
            if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
                v5 = (struct s_1403dd300_1 *)v1->f0x0_64;
                *(ptr_u *)a3 = v5;
                v6 = v5->f0x6c_32;
            } else {
                v6 = v4;
            }
            v7 = (struct s_1403dd300_1 *)a2->f0x0_64;
            if (__builtin_expect(!!(!((v6 & 0x1c) != 0)), 1)) {
                *(ptr_u *)a4 = v7;
                a1->f0x0_64 = (uint64_t)v1;
                a1->f0x8_32 = 0xffffffff;
                v13 = (void *)a1 + 8;
            } else {
                sub_145171ef0((uint32_t)v2);
                v8 = v7 == NULL;
                if (!v8) {
                    v3 = (uint32_t)sub_145171ec0(v7);
                }
                v9 = *(uint64_u *)&g_14abce178;
                local_38 = (uint64_t)v7;
                    if (__builtin_expect(!!(((v12 > 0xffffff) | ((uint64_t)&local_38 < v11)) != 0), 0)) {
                    v10 = v7;
                } else {
                    v11 = *(uint64_u *)&g_14abce1e8;
                    v12 = (uint64_t)&local_38 - v11;
                    if (((v12 > 0xffffff) | ((uint64_t)&local_38 < v11)) != 0) {
                        v10 = v7;
                    } else {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                        v10 = (struct s_1403dd300_1 *)local_38;
                    }
                }
                *(ptr_u *)a4 = (void *)v10 + 8;
                a1->f0x0_64 = (uint64_t)v7;
                a1->f0x8_32 = 0xffffffff;
                if (v8) {
                    return;
                }
                v1 = v7;
                v13 = (void *)a1 + 8;
            }
            *(uint32_u *)v13 = (uint32_t)sub_145171ec0(v1);
            sub_145171ef0(v3);
            return;
        }
        *(uint64_u *)a4 = 0;
        a1->f0x0_64 = 0;
    } else {
        a1->f0x0_64 = 0;
        *(ptr_u *)a4 = a2;
    }
    a1->f0x8_32 = 0xffffffff;
    return;
}
