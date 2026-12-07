#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633230.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1403355f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/network/network_14068db00.h"
#include "americas/src/sub_story/game/network/network_14068ddf0.h"
#include "americas/src/sub_story/game/audio/audio_140c3c430.h"
#include "americas/src/sub_story/game/audio/audio_1411cfd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c30b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1820.h"
#include "americas/src/sub_story/game/weapons/weapons_141faab00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14501e9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/task/ai_145224170.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c40.h"

void sub_141633230(struct s_141633230_0 *a1, struct s_141633230_1 *a2, uint32_t a3)
{
    uint8_t v1, v8;
    uint32_t v2, v6, v7;
    struct class_1462e6510 *v3;
    uint64_t v4;
    uint16_t v5;

    v1 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
    v2 = a2->f0x4f4_32;
    if (__builtin_expect(!!((~v2 & 0x1ffff) != 0), 0)) {
        v3 = (struct class_1462e6510 *)sub_1404e2c40(v2);
        if (v3 != NULL) {
            sub_145791c40(v3);
        }
    }
    sub_140c3c540(a2->f0x0_32, ((struct s_1400601e0_33 *)(a2->f0x518_64)), 0);
    sub_141633340(a2->f0x4c4_32);
    a2->f0x4f3_8 = a2->f0x4f3_8 | 1;
    if (__builtin_expect(!!((uint8_t)sub_1453df180(a2->f0x508_16, ((void *)(a2->f0x510_64))) != 0), 0)) {
        sub_1411cfe60(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 1288)));
    }
    v4 = a2->f0x2c0_64;
    if (v4 != 0) {
        ((fn_t)v4)(((char *)((void *)a2)) + 368, a2->f0x0_32);
    }
    v5 = a2->f0x4f2_16;
    if (__builtin_expect(!!((a2->f0x4f0_8 & 2) != 0 || ((uint32_t)v5 & 1) == 0), 0)) {
        v6 = v5;
    } else {
        sub_141633360(((struct s_14068ddf0_0 *)(((char *)((void *)a2)) + 1072)));
        v7 = (uint32_t)a2->f0x4f2_16 & 0xfffffffe;
        a2->f0x4f2_16 = v7;
        v6 = v7;
    }
    if (((uint8_t)v6 & 2) != 0) {
        a2->f0x4f2_16 = v6 & 0xfffd;
    }
    sub_141633450(a1, a2, a3);
    v8 = atomic_add8((uint64_t)&a1->f0xa8_8, 255);
    return;
}

void sub_141633340(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != -1), 0)) {
        sub_141633840(((struct s_14049e000_0 *)(*(uint64_u *)&g_14ab56d70)), a1); return;
    }
    return;
}

void sub_141633360(struct s_141633360_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x88_32;
    if (__builtin_expect(!!(v1 != -1), 0)) {
        sub_1416333c0(v1);
    }
    v2 = a1->f0x94_32;
    if (v2 != -1) {
        sub_141633710(((struct s_14049e000_0 *)(*(uint64_u *)&g_14ab56d70)), v2);
    }
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 176))); return;
}

void sub_1416333c0(uint32_t a1)
{
    struct s_1416333c0_32 *v1;
    struct s_1416333c0_33 *v2;
    void *v3;
    uint32_t v4, v5;

    if (*(uint64_u *)&g_1476472e0 == 0) {
        return;
    }
    v1 = (struct s_1416333c0_32 *)sub_1403355f0(((struct s_1403355f0_0 *)(sub_1451f1760())), a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1416333c0_33 *)v1->f0x2098_64;
    v3 = ((char *)((void *)v1)) + 8336;
    if (v2 != NULL) {
        v4 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
            v5 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)v3 = 0;
    v1->f0x20ad_8 = 1;
    return;
}

void class_1461fc850::vf1()
{
    sub_145224170(((struct s_140275110_33 *)(this->f0x10_64))); return;
}

void sub_141633450(struct s_141633450_0 *a1, struct s_141633450_1 *a2, int32_t a3)
{
    uint16_t v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v19, v20, v21, v23, v25, v32, v34, v36;
    bool v8, v27, v33, v38, v42;
    int32_t v9;
    void *v12, *v28, *v29, *v30;
    uint64_t v13, v14, v15, v16, v17, v22, v24, v26, v31;
    struct s_141633450_32 *v18;
    uint64_t v35, v37, v39, v40, v41;
    uint64_t local_48;

    sub_1417c30b0(a2);
    v1 = a2->f0x4f0_16;
    if (((uint8_t)v1 & 8) == 0) {
        v2 = v1;
    } else {
        v3 = atomic_add32((uint64_t)&a1->f0x2c_32, 0xffffffff);
        v2 = a2->f0x4f0_16;
    }
    if ((v2 & 0x40) != 0) {
        v4 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
    }
    v5 = atomic_add32((uint64_t)&a1->f0x38_32, 0xffffffff);
    v6 = a1->f0x0_32;
    for (;;) {
        if ((v6 & 0x10000ff) == 0) {
            v7 = atomic_cas32((uint64_t)a1, v6, v6 | 0x1000000);
            v8 = v6 == v7;
            if (v6 != v7) {
                v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
                continue;
            }
            if (a3 < 0) {
                v9 = a2->f0x0_32;
                if (v9 < 0) {
                    v10 = 0xffffffff;
                } else {
                    v11 = a1->f0x1c_32;
                    if (v11 == 0) {
                        v10 = 0xffffffff;
                    } else {
                        v12 = (void *)a1->f0x20_64;
                        v13 = 0;
                        for (;;) {
                            if (*(uint32_u *)*(uint64_u *)(((char *)(v12)) + (v13 << 3)) == (uint32_t)v9) break;
                            v13 = v13 + 1;
                            if (v11 == v13) {
                                v10 = 0xffffffff;
                                goto L_b22;
                            }
                        }
                        v10 = v13;
                    }
                }
            } else {
                v10 = a3;
            }
        L_b22:
            sub_14068db00(a2);
            sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a2)) + 1248)));
            v14 = a2->f0x420_64;
            if (__builtin_expect(!!(v14 != 0), 0)) {
                ((fn_t)v14)(((char *)((void *)a2)) + 896);
            }
            v15 = a2->f0x378_64;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                ((fn_t)v15)(((uint64_t)a2 + 743) & 0xfffffffffffffff0);
            }
            v16 = a2->f0x2d0_64;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                ((fn_t)v16)(((char *)((void *)a2)) + 368);
            }
            v17 = a2->f0x168_64;
            if (__builtin_expect(!!(v17 != 0), 0)) {
                ((fn_t)v17)(((uint64_t)a2 + 23) & 0xfffffffffffffff0);
            }
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926a9a0));
            v19 = ((uint64_t)a2 - v18->f0x0_64) / v18->f0x8_32;
            v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
            v22 = v18->f0x20_64;
            v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v24 = v21 & 0x1ffff;
            v25 = v21 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
                v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, (v22 & 0xffffffff00000000) + v24 + 0x100000000);
                v27 = v22 == v26;
                if (v22 != v26) {
                    v22 = v27 ? v22 : v26;
                } else {
                    break;
                }
            }
            if (v18->f0x18_64 != 0) {
                sub_140189080(v18, a2);
            }
            v28 = (void *)a1->f0x20_64;
            v29 = ((char *)(v28)) + ((uint64_t)v10 << 3);
            v30 = ((char *)(v29)) + 8;
            memmove(v29, v30, ((uint64_t)(((char *)(v28)) + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v30)));
            a1->f0x1c_32 = a1->f0x1c_32 - 1;
            sub_140465670(a1); return;
        }
        v31 = v6;
        v32 = atomic_cas32((uint64_t)a1, v6, v6 + 0x10000);
        v33 = v6 == v32;
        if (v6 != v32) {
            v6 = v33 ? v31 : (uint64_t)v32;
            continue;
        }
        v34 = ((uint32_t)a1->f0x10_64 >> 7) & 0xffffff;
        if (v34 != 0) {
            v35 = a1->f0x10_64;
            v36 = v34;
            for (;;) {
                if (__builtin_expect(!!(v35 < 4294967296), 0)) {
                    pause();
                    v35 = a1->f0x10_64;
                } else {
                    v37 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b21;
                    v35 = v39;
                }
                if (v36 == 1) break;
                v36 = v36 - 1;
            }
        }
        v40 = a1->f0x10_64;
        do {
            local_48 = v40;
            for (; v40 <= 4294967295; v40 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 16, 1, &local_48) != 0) goto L_b21;
            }
            v41 = atomic_cas64((uint64_t)&a1->f0x10_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
            v42 = v40 == v41;
            v40 = v42 ? v40 : v41;
        } while (local_48 != (uint64_t)v40);
    L_b21:
        v6 = v31;
    }
}

void sub_141633710(struct s_141633710_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v12, *v15;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v16, v17, v18;
    uint128_t v9, v13;
    uint64_t v19, v20, v21, v22;

    v1 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x68_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = (void *)a1->f0x70_64;
    } else {
        v5 = v2 - 1;
        v6 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)a1->f0x70_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & v5;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 1040;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 6)) == a2) {
                        v3 = v17 | (v11 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v19 = (v3 & 0xf) << 6;
    v20 = (uint64_t)(v3 >> 4) * 1040 + (uint64_t)v4;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v21 = v19 + v20;
    v22 = v3 != -1 ? v21 + 16 : 0;
    if (__builtin_expect(!!(v3 == -1), 0)) {
        return;
    }
    if (*(uint8_t *)(v21 + 35) != 1) {
        sub_140c3c670(((struct s_1401807d0_0 *)(v21 + 52))); return;
    }
    sub_141af1820(*(uint32_u *)(v22 + 8)); return;
}

void sub_141633840(struct s_141633840_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v11, *v14;
    uint32_t v2, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v19;
    uint128_t v8, v12;
    struct s_141633840_32 *v18;

    v1 = ((char *)((void *)a1)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (void *)a1->f0x70_64;
    v4 = v2 - 1;
    v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 1040;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 6)) != a2) goto continue_1416338de;
                v17 = (v10 << 4) | v16;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                if (v17 != -1) {
                    v18 = ((struct s_141633840_32 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 1040 + ((v16 & 0xf) << 6) + 64)));
                    if (v18 != NULL) {
                        sub_141faab00(((struct s_14000cce0_41 *)(a1)), v18->f0x0_64, v18->f0x44_8); return;
                    }
                }
                return;
            continue_1416338de:
                v19 = (v15 - 1) & v15;
                v15 = v19;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}
