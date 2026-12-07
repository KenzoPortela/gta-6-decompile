#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140f58e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/peds/peds_140f59580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147520.h"
#include "americas/src/sub_story/game/network/network_1416de6a0.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/peds/peds_1446918e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_140f58e20(struct s_140f58e20_0 *a1, struct s_140f58e20_1 *a2)
{
    void *v1;
    int32_t v2;
    uint32_t v3, v5, v6, v7, v8, v9, v11, v12, v14;
    struct s_140f58e20_1 *v4;
    struct s_140f58e20_33 *v10;
    struct s_140f58e20_34 *v13;

    if (a2 != NULL) {
        sub_140f591d0(a1, a2);
        sub_140f58fc0(a1, a2); return;
    }
    v1 = (void *)a1 + 7600;
    v2 = (uint32_t)sub_145211700(v1);
    if (v2 >= 1) {
        v3 = 0;
        v4 = NULL;
        for (;;) {
            v5 = *(uint32_u *)(sub_1451c86c0(v1, v3) + 104);
            a2 = (struct s_140f58e20_1 *)sub_144f200a0(v5);
            if (a2 != NULL) {
                v6 = a2->f0x9c_32;
                if ((uint8_t)sub_144da28f0(v6) != 0) {
                    sub_140f591d0(a1, a2);
                    sub_140f58fc0(a1, a2); return;
                }
                if ((uint8_t)sub_1454387b0(v6) != 0) {
                    if (v4 == NULL) {
                        v7 = v3 + 1;
                        if (v7 == (uint32_t)v2) break;
                        v3 = v7;
                        v4 = NULL;
                        continue;
                    }
                    if ((uint8_t)sub_1454387b0(v4->f0x9c_32) == 0) {
                        v4 = a2;
                    }
                } else {
                    v4 = (uint8_t)sub_140f59490(a1, a2) != 0 ? a2 : v4;
                }
            }
            v8 = v3 + 1;
            if (v8 == (uint32_t)v2) {
                if (v4 == NULL) break;
                a2 = v4;
                sub_140f591d0(a1, a2);
                sub_140f58fc0(a1, a2); return;
            }
            v3 = v8;
        }
    }
    v9 = a1->f0x2b10_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) == 0 && (v11 & 0x7fe0000) == (v9 & 0xfffe0000) && v10->f0x0_64 != 0) {
            a1->f0x2b10_32 = 0x1ffff;
        }
    }
    v12 = a1->f0x2b28_32;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)&g_14abb6918;
    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
    if ((~v14 & v13->f0x30_32) == 0) {
        if ((v14 & 0x7fe0000) == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
            a1->f0x2b28_32 = 0x1ffff;
        }
    }
    return;
}

void sub_140f58fc0(struct s_140f58fc0_0 *a1, void *a2)
{
    uint32_t v1, v3, v11, v17, v19;
    struct s_140f58fc0_32 *v2;
    int32_t v4;
    struct s_140f58fc0_34 *v5, *v10;
    uint128_t v6, v13, v14, v15;
    uint64_t v7, v8;
    float v9, v16;
    struct s_1452cd0d0_0 *v12;
    struct s_140f58fc0_33 *v18;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x2b10_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    local_88 = *(uint128_t *)(a2 + 112);
                    sub_144dc3790(&local_88, &local_98);
                    v4 = a1->f0x1c98_32;
                    if (v4 < 1) {
                        v5 = NULL;
                        sub_1419bac20((void *)a1 + 0x2b18, v5);
                        return;
                    }
                    v6 = local_98;
                    v7 = ((int64_t)v4 << 3) + ((int64_t)v4 << 5);
                    v8 = 0;
                    v9 = 100000000.0f;
                    v5 = NULL;
                    do {
                        v10 = (struct s_140f58fc0_34 *)sub_144f3a220(*(uint32_u *)((void *)a1 + v8 + 5336));
                        if (v10 == NULL) goto continue_b15;
                        if ((uint64_t)v10 == sub_144f3a220(v1)) goto continue_b15;
                        v11 = v10->f0x9c_32;
                        if (sub_144dd7510(v11) != 0) goto continue_b15;
                        v12 = (struct s_1452cd0d0_0 *)sub_145311f50(v11);
                        if (v12 == NULL) goto continue_b15;
                        if (sub_1404c2c70(v12) == (uint64_t)a2) {
                            local_b8 = *(uint128_t *)((void *)v10 + 112);
                            sub_144dc3790(&local_b8, &local_a8);
                            v13 = v_fsub32x4(local_a8, v6);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                            v5 = v9 > v16 ? v10 : v5;
                            v9 = f32_min_x86(v16, v9);
                        }
                    continue_b15:
                        v8 = v8 + 40;
                    } while (v7 != v8);
                    if (v5 != NULL) {
                        sub_1419bac20((void *)a1 + 0x2b18, v5);
                        return;
                    }
                    v5 = NULL;
                    sub_1419bac20((void *)a1 + 0x2b18, v5);
                    return;
                }
            }
        }
    }
    v17 = a1->f0x2b28_32;
    if (v17 == 0x1ffff) {
        return;
    }
    v18 = *(ptr_u *)&g_14abb6918;
    v19 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)(v17 & 0x1ffff) << 2));
    if ((~v19 & v18->f0x30_32) != 0) {
        return;
    }
    if ((v19 & 0x7fe0000) != (v17 & 0xfffe0000) || v18->f0x0_64 == 0) {
        return;
    }
    a1->f0x2b28_32 = 0x1ffff;
    return;
}

void sub_140f591d0(struct s_140f591d0_0 *a1, struct s_140f591d0_1 *a2)
{
    struct s_140f591d0_32 *v1;
    uint8_t v2;
    int32_t v3;
    uint128_t v4, v20, v21, v22;
    uint64_t v5, v6, v18;
    float v7, v23;
    struct s_1416deaf0_0 *v8, *v14;
    uint32_t v9, v11, v12, v15, v24, v26;
    struct s_140f591d0_33 *v10;
    void *v13;
    struct s_140f591d0_35 *v16;
    struct s_140f591d0_36 *v17;
    struct s_1452cd0d0_0 *v19;
    struct s_140f591d0_34 *v25;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140f591d0_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = 1.0f > v1->f0x14a0_f32;
    }
    local_88 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_88, &local_a8);
    v3 = a1->f0x1c98_32;
    if (v3 >= 1) {
        v4 = local_a8;
        v5 = ((int64_t)v3 << 3) + ((int64_t)v3 << 5);
        v6 = 0;
        v7 = 100000000.0f;
        v8 = NULL;
        for (;;) {
            v9 = *(uint32_u *)((void *)a1 + v6 + 5336);
            if (v9 == 0x1ffff) goto continue_b9;
            v10 = *(ptr_u *)&g_14abb6918;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) goto continue_b9;
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b9;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_b9;
            v14 = v13 + v11 * v10->f0x8_32;
            if ((uint8_t)sub_140f59450(v14, a2) == 0) goto continue_b9;
            v15 = *(uint32_u *)((void *)v14 + 156);
            if ((uint8_t)sub_1446918e0(v15) != 0) goto continue_b9;
            v16 = (struct s_140f591d0_35 *)sub_144da10f0(v15);
            if (v16 != NULL) {
                v17 = (struct s_140f591d0_36 *)sub_144f3ea40(v16->f0x650_64, 82);
                if (v17 != NULL) {
                    v18 = sub_144f3a220(v17->f0x450_32);
                    goto L_b23;
                }
            }
            v19 = (struct s_1452cd0d0_0 *)sub_145311f50(v15);
            if (v19 == NULL) goto continue_b9;
            v18 = sub_1404c2c70(v19);
        L_b23:
            if (v18 != (uint64_t)a2) goto continue_b9;
            if (v2 != 0) {
                if ((uint64_t)v14 == sub_144f3a220(a1->f0x2ae0_32)) {
                    v8 = v14;
                    break;
                }
            }
            local_98 = *(uint128_t *)((void *)v14 + 112);
            sub_144dc3790(&local_98, &local_78);
            v20 = v_fsub32x4(local_78, v4);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v8 = v7 > v23 ? v14 : v8;
            v7 = f32_min_x86(v23, v7);
        continue_b9:
            v6 = v6 + 40;
            if (v5 == v6) {
                if (v8 != NULL) break;
                goto L_b11;
            }
        }
        sub_1419bac20((void *)a1 + 0x2b00, v8); return;
    }
L_b11:
    v24 = a1->f0x2b10_32;
    if (v24 == 0x1ffff) {
        return;
    }
    v25 = *(ptr_u *)&g_14abb6918;
    v26 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
    if ((~v26 & v25->f0x30_32) == 0) {
        if ((v26 & 0x7fe0000) == (v24 & 0xfffe0000) && v25->f0x0_64 != 0) {
            a1->f0x2b10_32 = 0x1ffff;
        }
    }
    return;
}

int32_t sub_140f59450(struct s_1416deaf0_0 *a1, struct s_140f59450_1 *a2)
{
    if (((a2 == NULL) | (a1 == NULL)) == 0) {
        if ((uint8_t)sub_1416deaf0(a1, a2->f0x9c_32) != 0) {
            return sub_141147520(a2, 1);
        }
    }
    return 0;
}

int32_t sub_140f59490(struct s_140f59490_0 *a1, void *a2)
{
    uint64_t rbx;
    int32_t v1;
    struct s_140f59490_32 *v2;
    struct s_140f59490_33 *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8, v10;
    void *v9;
    struct s_140f59490_34 *v11;

    v1 = a1->f0x1c98_32;
    if (v1 >= 1) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = (void *)a1 + 5336;
        v4 = 1;
        v5 = (rbx & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((v3->f0x12_8 & 1) == 0) goto continue_b10;
            v6 = v3->f0x0_32;
            if (v6 == 0x1ffff) goto continue_b10;
            v7 = v6 & 0x1ffff;
            v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v2->f0x30_32) != 0) goto continue_b10;
            if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b10;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) goto continue_b10;
            v10 = *(uint32_u *)(v9 + v7 * v2->f0x8_32 + 156);
            if ((uint8_t)sub_144db7b40(v10) != 0) goto continue_b10;
            v11 = (struct s_140f59490_34 *)sub_144ef6380(v10);
            if (v11 != NULL) {
                if ((uint8_t)sub_140f59580(v11->f0x40_64, a2) != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
        continue_b10:
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v4 < (uint64_t)v1);
            if (v4 == (uint64_t)v1) {
                return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
            }
            v3 = (void *)v3 + 40;
            v4 = v4 + 1;
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
