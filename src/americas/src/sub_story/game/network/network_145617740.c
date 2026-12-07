#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145617740.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"

struct s_145617740_0 *sub_145617740(struct s_145617740_0 *a1, struct s_145614dd0_1 *a2, struct s_145617740_2 *a3, struct s_145617740_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145617740_37 *v1;
    struct s_145617740_36 *v2;
    struct s_145617740_32 *v3;
    uint32_t v4, v5, v7, v8, v10, v12, v13;
    struct s_145617740_33 *v6;
    struct s_145617740_34 *v9;
    struct s_145617740_35 *v11;

    v1 = (struct s_145617740_37 *)a5;
    v2 = (struct s_145617740_36 *)a6;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0((void *)a1 + 16, a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x48_64 = a4->f0x0_64;
    a1->f0x50_64 = a4->f0x8_64;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x58_64 = v2->f0x0_64;
    a1->f0x60_64 = v2->f0x8_64;
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x68_64 = v1->f0x0_64;
    a1->f0x70_64 = v1->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x80_64 = 0;
    _Mtx_init_in_situ((void *)a1 + 136, 2);
    v3 = (struct s_145617740_32 *)a3->f0x8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 1)(v3);
            }
        }
    }
    v6 = (struct s_145617740_33 *)a4->f0x8_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 0)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 1)(v6);
            }
        }
    }
    v9 = (struct s_145617740_34 *)v1->f0x8_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
        }
    }
    v11 = (struct s_145617740_35 *)v2->f0x8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 1)(v11);
            }
        }
    }
    return a1;
}
