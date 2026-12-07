#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1417b94b0.h"
#include "americas/src/sub_story/game/network/network_1419e2bc0.h"
#include "americas/src/sub_story/game/network/network_1419e2fd0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_14634e060::vf20(struct s_1406817a0_1 *a2)
{
    uint64_t v1, v12, v13, v14, v15, v18, v22, v23, v24, v25, v28;
    uint32_t v2, v5, v6, v9, v17, v27;
    struct s_1406817a0_34 *v3;
    struct s_1406817a0_33 *v4;
    struct s_1406817a0_35 *v7, *v8;
    struct s_1406817a0_37 *v10;
    struct s_1406817a0_39 *v11;
    bool v16, v26;
    void *v19, *v20, *v29;
    struct s_1406817a0_38 *v21;

    v1 = ((uint64_t)(sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32)));
    v2 = *(uint32_u *)a2->f0x108_64;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1406817a0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_1406817a0_35 *)this->f0x28_64;
    if (v7 == NULL) {
        v8 = (struct s_1406817a0_35 *)&g_1487614e0;
    } else {
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7);
        if (v9 == 1) {
            v8 = (struct s_1406817a0_35 *)this->f0x28_64;
        } else {
            if (v9 == 2) {
                v10 = (struct s_1406817a0_37 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 361);
                if (v10 != NULL) {
                    if ((uint8_t)sub_1417ba360(v10->f0x1f0_32, v10->f0x5f0_64) != 0) {
                        sub_1419e2e70(v10, ((void *)(this->f0x28_64 + 8)));
                        sub_1417ba1a0(v10);
                        return 0;
                    }
                }
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0x1fffe) {
                        __trap("bp");
                    }
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
                    v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
                    v16 = v12 == v15;
                    if (v12 != v15) {
                        v12 = v16 ? v12 : v15;
                    } else {
                        break;
                    }
                }
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) {
                    __trap("bp");
                }
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                ((struct class_146404350 *)((struct class_146404350 *)v20))->ctor(((void *)(v1)), 0);
                sub_1419e2e70(((struct class_146404350 *)(v20)), ((void *)(this->f0x28_64 + 8)));
                return (uint64_t)v20;
            }
            v8 = (struct s_1406817a0_35 *)&g_1487614e0;
        }
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v22 = v21->f0x20_64;
    for (;;) {
        if ((uint32_t)v22 == 0x1fffe) {
            __trap("bp");
        }
        v23 = (uint64_t)(uint32_t)v22 << 2;
        v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
        v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
        v26 = v22 == v25;
        if (v22 != v25) {
            v22 = v26 ? v22 : v25;
        } else {
            break;
        }
    }
    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
    v28 = v21->f0x28_64 + v23;
    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
    v29 = (void *)v21->f0x0_64;
    if (v29 == NULL) {
        __trap("bp");
    }
    v20 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
    if (v21->f0x18_64 != 0) {
        sub_14004c030(v21, v20);
    }
    ((struct class_146404350 *)((struct class_146404350 *)v20))->ctor(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104)), 0);
    sub_1417baf30(v3, ((struct s_1417baf30_1 *)(v20)), ((struct s_1417baf30_2 *)(v8)));
    return (uint64_t)v20;
}
