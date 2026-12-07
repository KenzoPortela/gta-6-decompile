#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142219970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/system/system_140324530.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/system/system_1455aa450.h"

void sub_142219970(struct s_142219970_0 *a1)
{
    struct s_142219970_32 *v1;
    struct s_142219970_33 *v2, *v3;
    struct s_142219970_34 *v4, *v5;
    struct s_142219970_35 *v6;
    struct s_142219970_37 *v7;
    uint8_t v8;
    uint32_t v9, v10, v12, v13, v14, v16, v17, v23;
    bool v11, v15, v21, v24, v26, v29;
    int64_t v18, v20, v27, v28;
    uint64_t v19, v22, v25;
    uint64_t local_38;

    v1 = (struct s_142219970_32 *)sub_140324530();
    sub_1400fd6e0(sub_1455aa450());
    v2 = (struct s_142219970_33 *)v1->f0x0_64;
    if ((void *)v2 == a1) {
        v1->f0x0_64 = v2->f0x8_64;
        a1->f0x8_64 = 0;
        v3 = (struct s_142219970_33 *)v1->f0x0_64;
        if (v3 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v3->f0x10_64 = 0;
        }
    } else {
        v4 = (struct s_142219970_34 *)v1->f0x8_64;
        if ((void *)v4 == a1) {
            v1->f0x8_64 = v4->f0x10_64;
            a1->f0x10_64 = 0;
            v5 = (struct s_142219970_34 *)v1->f0x8_64;
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
            }
        } else {
            v6 = (struct s_142219970_35 *)a1->f0x8_64;
            *(ptr_u *)(a1->f0x10_64 + 8) = v6;
            v6->f0x10_64 = a1->f0x10_64;
            *(uint128_u *)&a1->f0x8_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    v7 = (struct s_142219970_37 *)sub_1455aa450();
    v8 = v7->f0x20_8;
    v7->f0x20_8 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    v7->f0x18_64 = 0xffffffffffffffff;
    v9 = v7->f0x0_32;
    for (;;) {
        v10 = atomic_cas32((uint64_t)v7, v9, v9 & 0xfeffffff);
        v11 = v9 == v10;
        v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
        if (v9 != v10) {
            v9 = v12;
        } else {
            break;
        }
    }
    if ((v12 & 0xff0000) == 0) {
        if ((v12 & 0xff00) == 0) {
            return;
        }
        v13 = v7->f0x0_32;
        for (;;) {
            v14 = atomic_cas32((uint64_t)v7, v13, v13 & 0xffff00ff);
            v15 = v13 == v14;
            v16 = v15 ? (uint64_t)v13 : (uint64_t)v14;
            if (v13 != v14) {
                v13 = v16;
            } else {
                break;
            }
        }
        v17 = (v16 >> 8) & 0xff;
        if (v17 == 0) {
            return;
        }
        v18 = v7->f0x8_64;
        v19 = (uint64_t)v17 << 32;
        local_38 = v18;
        for (;;) {
            if (v18 < 0) {
                if ((uint8_t)sub_1400062d0((void *)v7 + 8, v17, &local_38) != 0) break;
                v18 = local_38;
            } else {
                v20 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v18, v18 + v19);
                v21 = v18 == v20;
                v18 = v21 ? v18 : v20;
                if (local_38 == (uint64_t)v18) break;
                local_38 = v18;
            }
        }
    } else {
        v22 = v12 & 0xfeffffff;
        do {
            if (((uint32_t)v22 & 0xff0000) == 0) {
                return;
            }
            v23 = atomic_cas32((uint64_t)v7, (uint32_t)v22, (uint32_t)(v22 - 0x10000));
            v24 = (uint32_t)v22 == v23;
            v25 = v24 ? (uint64_t)(uint32_t)v22 : (uint64_t)v23;
            v26 = (uint32_t)v22 != v23;
            if (v26) {
                v22 = v25;
            } else {
                v27 = v7->f0x10_64;
                for (;;) {
                    local_38 = v27;
                    for (;;) {
                        if (v27 > -1) {
                            v28 = atomic_cas64((uint64_t)&v7->f0x10_64, (uint64_t)v27, (uint64_t)(v27 + 4294967296));
                            v29 = v27 == v28;
                            v27 = v29 ? v27 : v28;
                            if (local_38 == (uint64_t)v27) goto break_b24;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0((void *)v7 + 16, 1, &local_38) != 0) goto break_b24;
                        v27 = local_38;
                    }
                }
            }
        break_b24:;
        } while (v26);
    }
    return;
}
