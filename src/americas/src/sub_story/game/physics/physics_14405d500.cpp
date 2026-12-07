#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14405d500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140137810.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/network/network_1404e0fb0.h"
#include "americas/src/sub_story/game/script/script_14080e1e0.h"
#include "americas/src/sub_story/game/physics/physics_14080e5f0.h"
#include "americas/src/sub_story/game/script/script_14080e7f0.h"
#include "americas/src/sub_story/game/physics/physics_14080e840.h"
#include "americas/src/sub_story/game/script/script_14080ea30.h"
#include "americas/src/sub_story/game/physics/physics_14405bc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ed3870.h"
#include "americas/src/sub_story/game/task/ai_144ed38e0.h"
#include "americas/src/sub_story/game/audio/audio_144f21050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145283450.h"
#include "americas/src/sub_story/game/network/network_1452d5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1453eb490.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14659e690::vf3(void *a2)
{
    void *v1;
    struct s_140115800_0 *v2;
    struct s_14405d640_1 *v3;
    struct s_14405d500_34 *v4, *v5;
    uint64_t local_20;

    v1 = (void *)sub_14044fe00(a2, ((void *)("Attributes")), 0);
    v2 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    local_20 = 0;
    sub_14405d5f0(v2, v1, &local_20);
    v3 = (struct s_14405d640_1 *)local_20;
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_14080e5f0_0 *)(*(ptr_u *)(this->f0x8_64 + 8)));
    if (v4 != NULL) {
        sub_14405d640(v4, v3); return;
    }
    v5 = (struct s_14405d500_34 *)sub_144f97130(24);
    if (v5 == NULL) {
        *(ptr_u *)(this->f0x8_64 + 8) = v5;
        sub_14405d780(((struct s_14080e5f0_0 *)(*(uint64_u *)(this->f0x8_64 + 8))), v3); return;
    }
    v5->f0x0_64 = 0;
    v5->f0x8_32 = 0;
    v5->f0x10_16 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        v5->f0x12_16 = 0;
    }
    *(ptr_u *)(this->f0x8_64 + 8) = v5;
    sub_14405d780(((struct s_14080e5f0_0 *)(*(uint64_u *)(this->f0x8_64 + 8))), v3); return;
}

void sub_14405d5f0(struct s_140115800_0 *a1, void *a2, void *a3)
{
    struct s_14405d5f0_33 *v1;
    uint64_t local_8;

    local_8 = *(uint64_u *)&g_146ca85b8;
    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696)));
    sub_140115800(a1, a2, &local_8, a3, !((*(uint32_u *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 104) + 16) >> 18) & 1));
    return;
}

void sub_14405d640(struct s_14405d640_0 *a1, struct s_14405d640_1 *a2)
{
    uint8_t v1, v5, v6;
    uint64_t v2, v3, v4, v7, v9, v10, v11;
    struct s_14405d640_32 *v8;

    v1 = a1->f0x12_16;
    if (a2->f0x8_16 == 0) {
        if ((v1 & 1) != 0) {
            sub_144f21050(a1); return;
        }
        return;
    }
    v2 = 17;
    v3 = 0;
    do {
        v4 = a2->f0x0_64 + v2;
        v5 = *(uint8_t *)(v4 - 1);
        if (v5 > 3) goto continue_b10;
        switch ((uint64_t)v5) {
        case 0:
            v6 = *(uint8_t *)v4;
            v7 = *(uint64_u *)(v4 - 17);
            v8 = (struct s_14405d640_32 *)sub_1452d5ba0(a1, ((void *)(v7 == 0 ? (uint64_t)"value" : v7)), ((void *)(*(uint64_u *)(v4 - 9))), v6 & 1, (v6 & 2) >> 1);
            break;
        case 1:
            v9 = *(uint64_u *)(v4 - 17);
            v8 = (struct s_14405d640_32 *)sub_1453eb490(a1, ((void *)(v9 == 0 ? (uint64_t)"value" : v9)), *(uint64_u *)(v4 - 9), *(uint8_t *)v4 & 1);
            break;
        case 2:
            v10 = *(uint64_u *)(v4 - 17);
            v8 = (struct s_14405d640_32 *)sub_14080e5f0(a1, ((void *)(v10 == 0 ? (uint64_t)"value" : v10)), *(uint64_u *)(v4 - 9), *(uint8_t *)v4 & 1);
            break;
        case 3:
            v11 = *(uint64_u *)(v4 - 17);
            v8 = (struct s_14405d640_32 *)sub_14080e840(a1, ((void *)(v11 == 0 ? (uint64_t)"value" : v11)), *(uint8_t *)(v4 - 9), *(uint8_t *)v4 & 1);
            break;
        default:
            __unreachable();
        }
        if (v8 != NULL) {
            v8->f0x11_8 = *(uint8_t *)(a2->f0x0_64 + v2);
        }
    continue_b10:
        v3 = v3 + 1;
        v2 = v2 + 24;
    } while (v3 < a2->f0x8_16);
    if ((v1 & 1) != 0) {
        sub_144f21050(a1); return;
    }
    return;
}

int8_t sub_14405d780(struct s_14405d780_0 *a1, struct s_14405d780_1 *a2)
{
    uint16_t v1, v2, v3, v4, v5, v6, v13, v14, v15, v16, v28;
    int32_t v7, v10, v12;
    uint64_t v8, v9, v11, v18, v19, v20, v21, v24, v26, v27, v30, v31, v32, v33, v35, v36, v38, v39, v40,
        v41, v43;
    void *v17, *v22, *v23, *v25, *v29, *v34, *v37, *v42, *v44;
    uint8_t v45, v46;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x8_16;
    v2 = a1->f0xa_16;
    if ((((int32_t)(v2 - (uint32_t)v1) > 4) | (v1 > v2)) != 1) {
        v3 = a1->f0x8_16;
        if (v1 >= v3) {
            v4 = v2;
            v5 = v1;
        } else {
            v6 = v3;
            do {
                sub_144ed38e0(((struct s_141bba730_32 *)((uint64_t)((uint32_t)v6 - 1) * 24 + a1->f0x0_64)));
                v7 = (uint32_t)a1->f0x8_16 - 1;
                v8 = (uint16_t)v7;
                if (v7 <= (uint16_t)v7) {
                    v6 = v7;
                    goto continue_b14;
                }
                v9 = (v8 << 3) + (v8 << 4);
                do {
                    v10 = (uint32_t)v8 + 1;
                    v11 = a1->f0x0_64 + v9;
                    *(uint128_u *)v11 = *(uint128_u *)(v11 + 24);
                    *(uint16_u *)(v11 + 16) = *(uint16_u *)(v11 + 40);
                    v12 = (uint32_t)a1->f0x8_16 - 1;
                    v8 = (uint32_t)v10;
                    v9 = v9 + 24;
                } while (v12 > v10);
                v6 = v12;
            continue_b14:
                a1->f0x8_16 = v6;
                v13 = a2->f0x8_16;
            } while (v13 < v6);
            v4 = a1->f0xa_16;
            v5 = v13;
        }
    } else {
        sub_144ed3870(a1);
        v14 = a2->f0x8_16;
        v15 = a1->f0xa_16;
        if (v15 >= v14) {
            v4 = v15;
            v5 = v14;
        } else {
            v16 = a1->f0x8_16;
            v17 = (void *)a1->f0x0_64;
            v18 = sub_144d9c140(8, ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4));
            if (v16 != 0) {
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
                local_48 = v19;
                v20 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
                local_50 = v20;
                v21 = 0;
                for (;;) {
                    v22 = (void *)(v18 + v21);
                    if (v22 != NULL) {
                        v23 = ((char *)(v17)) + v21;
                        *(uint8_t *)(((char *)(v22)) + 16) = *(uint8_t *)(((char *)(v23)) + 16);
                        *(uint128_u *)v22 = *(uint128_u *)v23;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)v19 == 0) {
                            *(uint8_t *)(((char *)(v22)) + 17) = 0;
                        }
                        *(uint8_t *)(((char *)(v22)) + 17) = *(uint8_t *)(((char *)(v23)) + 17);
                    }
                    v21 = v21 + 24;
                    if (v20 == v21) break;
                }
            }
            if (v16 != v14) {
                v24 = (uint64_t)((uint32_t)v16 << 3) * 3;
                v25 = (void *)(v18 + v24);
                v26 = (uint64_t)((uint32_t)v14 << 3) * 3 - v24;
                do {
                    if (v25 != NULL) {
                        *(uint128_u *)v25 = 0;
                        *(uint16_u *)(((char *)(v25)) + 16) = 0;
                    }
                    v25 = ((char *)(v25)) + 24;
                    v26 = v26 - 24;
                } while (v26 != 0);
            }
            if (v17 != NULL) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            a1->f0xa_16 = v14;
            a1->f0x0_64 = v18;
            v4 = v14;
            v5 = a2->f0x8_16;
        }
    }
    if (v4 < v5) {
        v27 = v5;
        v28 = a1->f0x8_16;
        v29 = (void *)a1->f0x0_64;
        v30 = sub_144d9c140(8, (v27 << 3) + (v27 << 4));
        if (v28 != 0) {
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            local_48 = v31;
            v32 = ((uint64_t)v28 << 3) + ((uint64_t)v28 << 4);
            local_50 = v32;
            v33 = 0;
            for (;;) {
                v34 = (void *)(v30 + v33);
                if (v34 != NULL) {
                    v35 = (uint64_t)v29 + v33;
                    *(uint8_t *)(((char *)(v34)) + 16) = *(uint8_t *)(v35 + 16);
                    *(uint128_u *)v34 = *(uint128_u *)v35;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)v31 == 0) {
                        *(uint8_t *)(((char *)(v34)) + 17) = 0;
                    }
                    *(uint8_t *)(((char *)(v34)) + 17) = *(uint8_t *)(v35 + 17);
                }
                v33 = v33 + 24;
                if (v32 == v33) break;
            }
        }
        if (v28 != v5) {
            v36 = (uint64_t)((uint32_t)v28 << 3) * 3;
            v37 = (void *)(v30 + v36);
            v38 = (uint64_t)((uint32_t)v5 << 3) * 3 - v36;
            do {
                if (v37 != NULL) {
                    *(uint128_u *)v37 = 0;
                    *(uint16_u *)(((char *)(v37)) + 16) = 0;
                }
                v37 = ((char *)(v37)) + 24;
                v38 = v38 - 24;
            } while (v38 != 0);
        }
        if (v29 != NULL) {
            sub_144d9c130(((uint64_t)(v29)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = v30;
    }
    a1->f0x8_16 = v5;
    if (a2->f0x8_16 != 0) {
        v39 = 0;
        v40 = 0;
        do {
            v41 = a2->f0x0_64 + v39;
            v42 = (void *)(v41 + 17);
            v43 = *(uint64_u *)v41;
            v44 = (void *)(a1->f0x0_64 + v39);
            sub_145283450(((struct s_1404e0fb0_0 *)(v44)), ((void *)(v43 == 0 ? (uint64_t)"value" : v43)), *(uint8_t *)v42 & 1);
            v45 = *(uint8_t *)(v41 + 16);
            if (v45 > 3) goto continue_b33;
            switch ((uint64_t)v45) {
            case 0:
                sub_1404e0fb0(((struct s_1404e0fb0_0 *)(v44)), ((void *)(*(uint64_u *)(v41 + 8))), (*(uint8_t *)v42 & 2) >> 1);
                break;
            case 1:
                sub_14080e1e0(((struct s_1404e0fb0_0 *)(v44)), *(uint64_u *)(v41 + 8));
                break;
            case 2:
                sub_14080e7f0(((struct s_1404e0fb0_0 *)(v44)), *(uint64_u *)(v41 + 8));
                break;
            case 3:
                sub_14080ea30(((struct s_14080ea30_0 *)(v44)), *(uint8_t *)(v41 + 8));
                break;
            default:
                __unreachable();
            }
        continue_b33:
            v40 = v40 + 1;
            *(uint8_t *)(((char *)(v44)) + 17) = *(uint8_t *)v42;
            v39 = v39 + 24;
        } while (v40 < a2->f0x8_16);
    }
    a1->f0x12_16 = a2->f0x12_16;
    a1->f0x10_8 = a2->f0x10_8;
    v46 = a2->f0x11_8;
    a1->f0x11_8 = v46;
    return v46;
}
