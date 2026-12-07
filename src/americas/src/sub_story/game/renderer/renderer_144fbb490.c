#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb490.h"
#include "americas/src/sub_story/game/frontend/frontend_140294130.h"
#include "americas/src/sub_story/game/physics/physics_14405b890.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbb5d0.h"

int8_t sub_144fbb490(struct s_144fbb490_0 *a1, void *a2, void *a3)
{
    struct s_144fbb490_32 *v1;
    struct s_144fbb490_33 *v2;
    uint8_t v3;
    int8_t v4;
    uint16_t v5, v10, v13, v16;
    struct s_144fbb490_34 *v6;
    uint64_t v7, v11, v12, v14, v17;
    uint32_t v8;
    int16_t v9;
    int32_t v15;
    uint64_t local_30;

    v1 = (struct s_144fbb490_32 *)a1->f0x0_64;
    sub_144fbb5c0(v1->f0xc_32, *(uint64_u *)a1->f0x8_64, &local_30);
    v2 = (struct s_144fbb490_33 *)local_30;
    if ((void *)v2 == &g_1499a6ba8) {
        return 0;
    }
    v3 = v1->f0x8_8;
    if (__builtin_expect(!!(v3 != 98), 0)) {
        if (v3 == 96) {
            v4 = *(uint8_t *)a1->f0x10_64;
            *(uint64_u *)a2 = v4;
            v5 = v2->f0x10_16;
            if (v5 == 0) {
                return 0;
            }
            v6 = (struct s_144fbb490_34 *)v2->f0x8_64;
            v7 = v5;
            do {
                if (v6->f0x0_8 == (uint8_t)v4) {
                    v8 = v6->f0x8_32;
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                v6 = (void *)v6 + 16;
                v7 = v7 - 1;
            } while (v7 != 0);
            return 0;
        }
        if (v3 == 97) {
            v9 = *(uint16_u *)a1->f0x10_64;
            *(uint64_u *)a2 = v9;
            v10 = v2->f0x10_16;
            if (v10 == 0) {
                return 0;
            }
            v6 = (struct s_144fbb490_34 *)v2->f0x8_64;
            v11 = v10;
            do {
                if (v6->f0x0_16 == (uint16_t)v9) {
                    v8 = v6->f0x8_32;
                    *(uint32_u *)a3 = v8;
                    return 1;
                }
                v6 = (void *)v6 + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
            return 0;
        }
        if (v3 != 105) {
            return 0;
        }
        v12 = *(uint64_u *)a1->f0x10_64;
        *(uint64_u *)a2 = v12;
        v13 = v2->f0x10_16;
        if (v13 == 0) {
            return 0;
        }
        v6 = (struct s_144fbb490_34 *)v2->f0x8_64;
        v14 = v13;
        do {
            if (v6->f0x0_64 == v12) {
                v8 = v6->f0x8_32;
                *(uint32_u *)a3 = v8;
                return 1;
            }
            v6 = (void *)v6 + 16;
            v14 = v14 - 1;
        } while (v14 != 0);
        return 0;
    }
    v15 = *(uint32_u *)a1->f0x10_64;
    *(uint64_u *)a2 = v15;
    v16 = v2->f0x10_16;
    if (v16 != 0) {
        v6 = (struct s_144fbb490_34 *)v2->f0x8_64;
        v17 = v16;
        do {
            if (__builtin_expect(!!((uint32_t)v15 == v6->f0x0_32), 1)) {
                v8 = v6->f0x8_32;
                *(uint32_u *)a3 = v8;
                return 1;
            }
            v6 = (void *)v6 + 16;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    return 0;
}

void sub_144fbb5c0(uint32_t a1, struct s_144fbb5d0_0 *a2, void *a3)
{
    sub_144fbb5d0(a2, a3, a1); return;
}
