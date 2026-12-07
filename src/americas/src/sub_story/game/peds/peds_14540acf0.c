#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540acf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/system/system_1408ac640.h"
#include "americas/src/sub_story/game/system/system_1408ac720.h"
#include "americas/src/sub_story/game/audio/audio_1408ac750.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/animation/animation_1412bdf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e421b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_14540acf0(struct s_14540afd0_1 *a1)
{
    uint64_t v1, v2, v3;

    v1 = sub_1408ac720();
    if (*(uint32_u *)&g_14a01e7ec != 0) {
        v2 = 0;
        v3 = 0;
        do {
            sub_14540ad50(*(uint64_u *)&g_14a01e7f0 + v2, (uint8_t)v1, a1);
            v3 = v3 + 1;
            v2 = v2 + 1536;
        } while (v3 < *(uint32_u *)&g_14a01e7ec);
    }
    return;
}

void sub_14540ad50(struct s_14540ad50_0 *a1, uint8_t a2, struct s_14540afd0_1 *a3)
{
    int32_t v1;
    struct s_14540ad50_32 *v2;
    int64_t v3, v4, v6, v8;
    uint32_t v5, v7, v11;
    void *v9;
    uint8_t v10;
    struct s_14540ad50_33 *v12;
    struct s_14540ad50_34 *v13;
    uint64_t v14;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x5a0_32;
    if (v1 > 0) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1;
        v4 = (uint32_t)v1;
        for (;;) {
            v5 = *(uint32_u *)((void *)a1 + (v3 << 3) + 1304);
            v6 = v3 - 1;
            if (v5 != 0x1ffff) {
                v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v2->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v2->f0x0_64 != 0) goto L_b17;
                }
            }
            if (v3 < (int32_t)v4) {
                v8 = v6;
                for (;;) {
                    v9 = (void *)a1 + (v8 << 3);
                    v8 = v8 + 1;
                    *(uint32_u *)(v9 + 1312) = *(uint32_u *)(v9 + 1320);
                    *(uint8_t *)(v9 + 1316) = *(uint8_t *)(v9 + 1324);
                    v4 = (int64_t)(int32_t)a1->f0x5a0_32 - 1;
                    if (v8 >= v4) break;
                }
            } else {
                v4 = (uint32_t)v4 - 1;
            }
            a1->f0x5a0_32 = v4;
        L_b17:
            if (v3 < 2) break;
            v3 = v6;
        }
    }
    if (a1->f0x5c0_64 == 0) {
        return;
    }
    if ((uint8_t)sub_14540b040(a1) == 0 || *(uint8_t *)&g_149e2566d != 0) {
        sub_14540b0f0(a1, 1);
        sub_1408ac640(a1, 1); return;
    }
    if ((*(uint8_t *)&g_14a210c60 & 0x20) != 0) {
        sub_14540b0f0(a1, 1);
        sub_1408ac640(a1, 1); return;
    }
    v10 = (0.75f > *(float_u *)&g_14a4a7d48) | ((*(uint8_t *)&g_14a210c64 & 0x20) >> 5);
    if (__builtin_expect(!!((int32_t)a1->f0x280_32 > 0 || (int32_t)a1->f0x510_32 > 0), 0)) {
        sub_1408ac750(a1);
        sub_14540b0f0(a1, v10);
    }
    sub_14540afd0(a1, a3);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return;
    }
    v11 = a1->f0x5cc_32;
    if (v11 == 0) {
        sub_1408ac990(a1); return;
    }
    if (v10 != 0 || *(uint32_u *)&g_14abbef40 - v11 < a1->f0x5c8_32) {
        return;
    }
    local_21 = 1;
    local_22 = 1;
    sub_1408ac900(&local_21, &local_22);
    if (local_21 == 0) {
        if (local_22 != 1) {
            return;
        }
        if ((int32_t)a1->f0x5a0_32 >= 16) {
            return;
        }
    } else if ((int32_t)a1->f0x5a0_32 > 15) {
        return;
    }
    v12 = (struct s_14540ad50_33 *)a1->f0x5c0_64;
    v13 = (struct s_14540ad50_34 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 6);
    if (v13 != NULL) {
        v14 = sub_1408ac9e0(a1, (void *)v13 + 8);
        if ((uint32_t)v14 != -1) {
            sub_1408ad090(a1, v13->f0x10_64, (uint32_t)v14);
        }
    }
    sub_1408ac990(a1);
    return;
}

void sub_14540afd0(void *a1, struct s_14540afd0_1 *a2)
{
    void *v1;
    int32_t v2, v4;
    int64_t v3;
    uint32_t v5;

    v1 = a1 + 1464;
    v2 = *(uint32_u *)v1;
    if (__builtin_expect(!!(v2 <= 0), 1)) {
        return;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = *(uint32_u *)(a1 + (v3 << 2) + 1444);
        if ((uint32_t)sub_145024890(a2->f0x4_32, a2->f0x8_64, v5) == -1) {
            sub_140058f30(a2, v5);
            v4 = *(uint32_u *)v1;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

int8_t sub_14540b040(struct s_14540b040_0 *a1)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v7;
    void *v2, *v6;
    uint64_t v8;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)&g_14a15dff0;
    v2 = (void *)a1 + 1504;
    v3 = v_fsub32x4(v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 25.0f), 0)) {
        *(uint128_t *)v2 = v1;
        v6 = (void *)a1->f0x5c0_64;
        v7 = *(uint128_t *)(v6 + 144);
        local_28 = *(uint128_t *)(v6 + 160);
        local_18 = v7;
        local_38 = v_fadd32x4(v1, u128(0xc5abe000c5bb8000, 0xc5abe000c5abe000));
        local_48 = v_fadd32x4(v1, u128(0x45abe00045bb8000, 0x45abe00045abe000));
        v8 = sub_144ea88c0(&local_18, &local_28, &local_38, &local_48);
        a1->f0x5f0_8 = v8;
    } else {
        v8 = (rax & 0xffffffffffffff00) | a1->f0x5f0_8;
    }
    return (uint8_t)v8 & 1;
}

void sub_14540b0f0(struct s_14540b0f0_0 *a1, uint64_t a2)
{
    int32_t v1, v19, v27, v46;
    uint64_t v2, v26, v29, v53;
    void *v3, *v4, *v6, *v8, *v10, *v16, *v18, *v24, *v28, *v30, *v31, *v33, *v35, *v37, *v43, *v45, *v51;
    uint32_t v5, v11, v13, v32, v38, v39;
    uint64_t v7, v12, v17, v20, v21, v22, v34, v40, v44, v47, v48, v49;
    v256_t v9, v36;
    struct s_14540b0f0_35 *v14, *v15;
    struct s_14540b0f0_36 *v23;
    struct s_14540b0f0_37 *v25;
    struct s_14540b0f0_32 *v41, *v42;
    struct s_14540b0f0_33 *v50;
    struct s_14540b0f0_34 *v52;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x280_32 - 1;
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (uint32_t)v1;
        for (;;) {
            v3 = (void *)a1 + (v2 << 7);
            v4 = v3 + 8;
            v5 = *(uint32_u *)v4;
            if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
                if (v5 != -1) {
                    sub_1412bdf90(v5);
                    *(uint32_u *)v4 = 0xffffffff;
                    a2 = (uint32_t)a2;
                }
            } else {
                if (v5 != -1) goto L_b8;
                if (__builtin_expect(!!(*(uint8_t *)(v3 + 12) == 0), 1)) {
                    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v3 + 96) <= 0x4e20) goto L_b8;
                }
            }
            v6 = v3 + 64;
            sub_1408adae0(a1, *(uint32_u *)v6);
            v7 = (int64_t)(int32_t)a1->f0x280_32 - 1;
            a1->f0x280_32 = v7;
            v8 = (void *)a1 + (v7 << 7);
            *(uint32_u *)v6 = *(uint32_u *)(v8 + 64);
            v9 = *(v256_u *)v8;
            *(v256_u *)(v3 + 32) = *(v256_u *)(v8 + 32);
            *(v256_u *)v3 = v9;
            v10 = v3 + 80;
            v11 = *(uint32_u *)v10;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = 0;
                v13 = v11;
                for (;;) {
                    v14 = *(ptr_u *)(*(uint64_u *)(v3 + 72) + (v12 << 3));
                    if (v14 != NULL) {
                        do {
                            v15 = (struct s_14540b0f0_35 *)v14->f0x8_64;
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 16);
                            v14 = v15;
                        } while (v14 != NULL);
                        v13 = *(uint32_u *)v10;
                    }
                    v12 = v12 + 1;
                    if (v12 >= v13) break;
                }
            }
            v16 = v3 + 72;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            v18 = v3 + 88;
            *(uint32_u *)v18 = 0;
            *(uint32_u *)v10 = 0;
            v19 = *(uint32_u *)(v8 + 80);
            *(uint32_u *)v10 = v19;
            *(uint32_u *)v18 = *(uint32_u *)(v8 + 88);
            *(uint32_u *)(v3 + 84) = 0;
            v20 = (int64_t)v19 << 3;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                *(uint64_u *)v16 = sub_144f97130(v19 > -1 ? v20 : 0xffffffffffffffff);
                local_58 = (uint32_t)v19;
                v21 = 0;
                for (;;) {
                    v22 = v21 << 3;
                    v23 = *(ptr_u *)(*(uint64_u *)(v8 + 72) + v22);
                    *(uint64_u *)(*(uint64_u *)v16 + v22) = 0;
                    v24 = (void *)(v22 + *(uint64_u *)v16);
                    while (v23 != NULL) {
                        v25 = (struct s_14540b0f0_37 *)sub_144f97130(16);
                        if (v25 != NULL) {
                            v25->f0x0_32 = v23->f0x0_32;
                            v25->f0x4_32 = v23->f0x4_32;
                            v25->f0x8_64 = 0;
                        }
                        *(ptr_u *)v24 = v25;
                        v23 = (struct s_14540b0f0_36 *)v23->f0x8_64;
                        v24 = (void *)v25 + 8;
                    }
                    v21 = v21 + 1;
                    if (v21 == (uint32_t)v19) break;
                }
            } else {
                *(uint64_u *)v16 = sub_144f97130(v20);
            }
            *(uint8_t *)(v3 + 95) = 0;
            *(uint128_t *)(v3 + 96) = *(uint128_t *)(v8 + 96);
            *(uint64_u *)(v3 + 112) = *(uint64_u *)(v8 + 112);
            a2 = (uint32_t)a2;
        L_b8:
            v26 = v2 - 1;
            if (v2 < 1) break;
            v2 = v26;
        }
    }
    v27 = a1->f0x510_32 - 1;
    if (__builtin_expect(!!(v27 <= -1), 1)) {
        return;
    }
    v28 = (void *)a1 + 656;
    v29 = (uint32_t)v27;
    for (;;) {
        v30 = v28 + (v29 << 7);
        v31 = v30 + 8;
        v32 = *(uint32_u *)v31;
        if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
            if (v32 != -1) {
                sub_1412bdf90(v32);
                *(uint32_u *)v31 = 0xffffffff;
                a2 = (uint32_t)a2;
            }
        } else {
            if (v32 != -1) goto L_b15;
            if (*(uint8_t *)(v30 + 12) == 0) {
                if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)(v30 + 96) <= 0x4e20) goto L_b15;
            }
        }
        v33 = v30 + 64;
        sub_1408adae0(a1, *(uint32_u *)v33);
        v34 = (int64_t)(int32_t)a1->f0x510_32 - 1;
        a1->f0x510_32 = v34;
        v35 = v28 + (v34 << 7);
        *(uint32_u *)v33 = *(uint32_u *)(v35 + 64);
        v36 = *(v256_u *)v35;
        *(v256_u *)(v30 + 32) = *(v256_u *)(v35 + 32);
        *(v256_u *)v30 = v36;
        v37 = v30 + 80;
        v38 = *(uint32_u *)v37;
        if (v38 != 0) {
            v39 = v38;
            v40 = 0;
            for (;;) {
                v41 = *(ptr_u *)(*(uint64_u *)(v30 + 72) + (v40 << 3));
                if (v41 != NULL) {
                    do {
                        v42 = (struct s_14540b0f0_32 *)v41->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 16);
                        v41 = v42;
                    } while (v41 != NULL);
                    v39 = *(uint32_u *)v37;
                }
                v40 = v40 + 1;
                local_58 = v40;
                if (v40 >= v39) break;
            }
        }
        v43 = v30 + 72;
        v44 = *(uint64_u *)v43;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        v45 = v30 + 88;
        *(uint32_u *)v45 = 0;
        *(uint32_u *)v37 = 0;
        v46 = *(uint32_u *)(v35 + 80);
        *(uint32_u *)v37 = v46;
        *(uint32_u *)v45 = *(uint32_u *)(v35 + 88);
        *(uint32_u *)(v30 + 84) = 0;
        v47 = (int64_t)v46 << 3;
        if (v46 != 0) {
            *(uint64_u *)v43 = sub_144f97130(v46 > -1 ? v47 : 0xffffffffffffffff);
            local_48 = (uint32_t)v46;
            v48 = 0;
            for (;;) {
                v49 = v48 << 3;
                v50 = *(ptr_u *)(*(uint64_u *)(v35 + 72) + v49);
                *(uint64_u *)(*(uint64_u *)v43 + v49) = 0;
                v51 = (void *)(v49 + *(uint64_u *)v43);
                while (v50 != NULL) {
                    v52 = (struct s_14540b0f0_34 *)sub_144f97130(16);
                    if (v52 != NULL) {
                        v52->f0x0_32 = v50->f0x0_32;
                        v52->f0x4_32 = v50->f0x4_32;
                        v52->f0x8_64 = 0;
                    }
                    *(ptr_u *)v51 = v52;
                    v50 = (struct s_14540b0f0_33 *)v50->f0x8_64;
                    local_58 = (uint64_t)&v52->f0x8_64;
                    v51 = (void *)v52 + 8;
                }
                v48 = v48 + 1;
                local_50 = v48;
                if (v48 == (uint32_t)v46) break;
            }
        } else {
            *(uint64_u *)v43 = sub_144f97130(v47);
        }
        *(uint8_t *)(v30 + 95) = 0;
        *(uint128_t *)(v30 + 96) = *(uint128_t *)(v35 + 96);
        *(uint64_u *)(v30 + 112) = *(uint64_u *)(v35 + 112);
        a2 = (uint32_t)a2;
    L_b15:
        v53 = v29 - 1;
        if (v29 < 1) break;
        v29 = v53;
    }
    return;
}
