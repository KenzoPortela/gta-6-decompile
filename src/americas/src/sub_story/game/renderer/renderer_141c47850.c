#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c47850.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"

void sub_141c47850(struct s_141c47850_0 *a1, uint64_t a2, struct s_141c47850_2 *a3)
{
    uint16_t v1, v9;
    uint8_t v2, v10;
    uint64_t v3, v4, v6, v7, v8, v11, v12, v13, v14, v15;
    struct s_141c47850_32 *v5;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        for (;;) {
            v1 = a1->f0x28_16;
            if (v1 == 0) {
                v2 = 0;
            } else {
                v3 = 1;
                do {
                    v4 = a3->f0x0_64;
                    v5 = *(ptr_u *)(a1->f0x20_64 + (v3 << 3) - 8);
                    v6 = a3->f0x8_64;
                    v7 = *(uint64_u *)(v5->f0x8_64 + 16) + a2;
                    if (v4 == 0) {
                        v8 = ((fn_t)v6)(v5, v7);
                    } else {
                        v8 = ((fn_t)v6)(v4, v5, v7);
                    }
                    v2 = (uint32_t)v8 == 1;
                    if (v3 >= v1) break;
                    v3 = v3 + 1;
                } while ((uint32_t)v8 != 1);
            }
            a1 = (struct s_141c47850_0 *)a1->f0x8_64;
            if (a1 == NULL || v2 != 0) {
                return;
            }
        }
    }
    for (;;) {
        v9 = a1->f0x28_16;
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = 0;
        } else {
            v11 = 1;
            do {
                v12 = a3->f0x0_64;
                v13 = *(uint64_u *)(a1->f0x20_64 + (v11 << 3) - 8);
                v14 = a3->f0x8_64;
                if (v12 == 0) {
                    v15 = ((fn_t)v14)(v13, 0);
                } else {
                    v15 = ((fn_t)v14)(v12, v13, 0);
                }
                v10 = (uint32_t)v15 == 1;
                if (v11 >= v9) break;
                v11 = v11 + 1;
            } while ((uint32_t)v15 != 1);
        }
        a1 = (struct s_141c47850_0 *)a1->f0x8_64;
        if (a1 == NULL) break;
        if (v10 != 0) break;
    }
    return;
}
