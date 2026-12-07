#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/scene/scene_14053c720.h"
#include "americas/src/sub_story/game/script/script_140e142f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b7de0.h"
#include "americas/src/sub_story/game/peds/peds_141700c80.h"
#include "americas/src/sub_story/game/script/script_14266bc20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t sub_140a54dc0(void)
{
    sub_140a54de0(*(uint64_u *)&g_14a4bbff8);
    return 1;
}

void sub_140a54de0(struct s_140a54e70_0 *a1)
{
    sub_140a54e70(a1);
    sub_140a54e20(a1);
    sub_140a54e10((void *)a1 + 0x8fd8); return;
}

void sub_140a54e10(struct s_140a550e0_0 *a1)
{
    sub_140a550e0(a1); return;
}

void sub_140a54e20(void *a1)
{
    struct s_141700c80_0 *v1;
    uint64_t v2;

    v1 = a1 + 4032;
    v2 = 0;
    do {
        if ((uint8_t)sub_14266cc50(v1) != 0) {
            sub_141700c80(v1);
            sub_14266c980(a1, v1, (uint32_t)v2);
        }
        v2 = v2 + 1;
        v1 = (void *)v1 + 256;
    } while (v2 != 128);
    return;
}

void sub_140a54e70(struct s_140a54e70_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    uint32_t v2, v4, v6, v8, v10, v12;
    void *v13;

    v1 = sub_140a54fd0((void *)a1 + ((int64_t)(int32_t)a1->f0x8fd0_32 << 8) + 4032);
    v2 = a1->f0x8fd0_32;
    v3 = (uint64_t)a1 + ((uint64_t)(v2 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << (v2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v2 & 0x1f)) & -(uint32_t)(uint8_t)v1);
    v4 = (a1->f0x8fd0_32 + 1) & 0x7f;
    a1->f0x8fd0_32 = v4;
    v5 = sub_140a54fd0((void *)a1 + (v4 << 8) + 4032);
    v6 = a1->f0x8fd0_32;
    v7 = (uint64_t)a1 + ((uint64_t)(v6 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v7 = (*(uint32_u *)v7 & ~((uint32_t)1 << (v6 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v6 & 0x1f)) & -(uint32_t)(uint8_t)v5);
    v8 = (a1->f0x8fd0_32 + 1) & 0x7f;
    a1->f0x8fd0_32 = v8;
    v9 = sub_140a54fd0((void *)a1 + (v8 << 8) + 4032);
    v10 = a1->f0x8fd0_32;
    v11 = (uint64_t)a1 + ((uint64_t)(v10 >> 5) << 2) + 0x8fc0;
    *(uint32_u *)v11 = (*(uint32_u *)v11 & ~((uint32_t)1 << (v10 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & -(uint32_t)(uint8_t)v9);
    a1->f0x8fd0_32 = (a1->f0x8fd0_32 + 1) & 0x7f;
    v12 = *(uint32_u *)&g_1476d54d0;
    if (__builtin_expect(!!(v12 != 0), 1)) {
        if ((uint8_t)sub_144f982f0(v12 + 0x3a98) != 0) {
            return;
        }
    }
    v13 = (void *)a1 + 0x8fc0;
    *(uint32_u *)&g_1476d54d0 = *(uint32_u *)&g_14abbef40;
    if (*(uint128_t *)v13 == 0) {
        return;
    }
    sub_14266ca20(a1, v13); return;
}

int8_t sub_140a54fd0(struct s_140a54fd0_0 *a1)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0xf8_8 & 1) == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_1476d54c8 == 1 && (a1->f0xd9_8 & 2) != 0), 0)) {
        v1 = a1->f0xd0_64;
        if (v1 != sub_1412b7de0()) {
            return 0;
        }
    }
    if (__builtin_expect(!!((a1->f0xd8_8 & 8) != 0), 0)) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            local_38 = *(uint128_t *)(v2 + 112);
            sub_144dc3790(&local_38, &local_28);
            local_48 = local_28;
            if ((uint8_t)sub_14266bcc0(a1, &local_48, 250.0f) == 0) {
                return 0;
            }
        }
    }
    v3 = a1->f0xf0_32;
    if ((uint8_t)sub_140a550c0(v3) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144fc30b0(((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xf8_8) == 0) {
        if (a1->f0x8_32 != 0) {
            v4 = sub_14266ce70(a1);
            if ((uint8_t)v4 != 0) {
                return a1->f0x8_32 != 0;
            }
        }
    }
    return 0;
}

int8_t sub_140a550c0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 0)) {
        return *(uint32_u *)&g_14abbef40 != 0;
    }
    return 0;
}

void sub_140a550e0(struct s_140a550e0_0 *a1)
{
    int32_t v1, v2, v3, v8, v10, v13, v14, v23, v25, v26, v30, v32, v34, v42, v44, v46;
    bool v4, v27, v31, v36, v40, v43, v48, v52;
    struct s_140a550e0_32 *v5;
    int32_t v6, v7;
    struct s_140a550e0_33 *v9;
    uint64_t v11, v21, v29, v41;
    struct s_140a550e0_34 *v12;
    void *v15, *v16, *v18, *v24;
    uint128_t v17, v19, v20, v22;
    struct s_140a550e0_35 *v28;
    uint64_t v33, v35, v37, v38, v39, v45, v47, v49, v50, v51;
    uint8_t local_c8[32];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1->f0xf4_32 == 0) {
        v1 = (uint32_t)sub_144e4ba80();
        if (v1 - a1->f0xf0_32 < 500) {
            return;
        }
        a1->f0xf0_32 = v1;
    }
    v2 = a1->f0xf8_32;
    *(ptr_u *)&local_c8[16] = a1;
    for (;;) {
    continue_b4:
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&a1->f0xf8_32, v2, v2 + 1);
            v4 = v2 == v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(ptr_u *)&local_c8[16];
            v6 = v5->f0xe8_32;
            v7 = v5->f0xf4_32;
            if (v7 >= v6) {
                sub_140323580((void *)a1 + 248);
            } else {
                *(uint64_u *)&local_c8[24] = *(uint64_u *)&g_14a4bbff8;
                v8 = v7;
                do {
                    v9 = *(ptr_u *)((void *)v5 + ((uint64_t)v8 << 3) + 40);
                    if (v9 == NULL) goto continue_b30;
                    v10 = v9->f0x50_32;
                    v11 = (uint64_t)v10 & 0x1ffff;
                    if (v11 == 0x1ffff) goto continue_b30;
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                    if (v12 == NULL) goto continue_b30;
                    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b30;
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) goto continue_b30;
                    v15 = (void *)v12->f0x0_64;
                    if (v15 == NULL) goto continue_b30;
                    v16 = v15 + (uint32_t)v11 * v12->f0x8_32;
                    if (!(((uint32_t)28 >> (*(uint32_u *)(v16 + 48) & 0x1f)) & 1)) goto continue_b30;
                    v17 = *(uint128_t *)(v16 + 112);
                    v18 = (void *)v9 + 48;
                    local_a8 = v17;
                    ((uint128_t (*)(FD_ANYARGS))sub_144dc3790)(&local_a8, local_c8, 28);
                    v5 = *(ptr_u *)&local_c8[16];
                    ((void (*)(FD_ANYARGS))sub_140e142f0)(v18, &local_98, 28);
                    v19 = v_fsub32x4(*(uint128_t *)local_c8, local_98);
                    v20 = v_fmul32x4(v19, v19);
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) >= 1.0f)) goto continue_b30;
                    v21 = sub_14266bfa0(*(uint64_u *)&local_c8[24], v9);
                    local_88 = v17;
                    sub_144dc3790(&local_88, local_c8);
                    v22 = *(uint128_t *)local_c8;
                    v5->f0xf4_32 = v8 + 1;
                    sub_140323580((void *)a1 + 248);
                    if ((uint8_t)v21 == 0) {
                        v23 = a1->f0xf8_32;
                        goto L_b33;
                    }
                    v24 = *(ptr_u *)&g_14a4bbff8;
                    local_78 = v22;
                    sub_14266c040(v24, (uint8_t)v21, &local_78, 1);
                    v23 = a1->f0xf8_32;
                    goto L_b33;
                continue_b30:
                    v25 = v8 + 1;
                    v5->f0xf4_32 = v25;
                    v8 = v25;
                } while ((uint32_t)v6 != v8);
                sub_140323580((void *)a1 + 248);
            }
            v23 = a1->f0xf8_32;
            for (;;) {
            L_b33:
                if (__builtin_expect(!!((v23 & 0x1ff0000) == 0), 1)) {
                    v26 = atomic_cas32((uint64_t)&a1->f0xf8_32, v23, v23 + 1);
                    v27 = v23 == v26;
                    if (__builtin_expect(!!(v23 != v26), 1)) {
                        v23 = v27 ? (uint64_t)v23 : (uint64_t)v26;
                        continue;
                    }
                    v28 = *(ptr_u *)&local_c8[16];
                    if ((int32_t)v28->f0xf4_32 >= (int32_t)v28->f0xe8_32) {
                        v28->f0xf4_32 = 0;
                    }
                    sub_140323580((void *)a1 + 248); return;
                }
                v29 = v23;
                v30 = atomic_cas32((uint64_t)&a1->f0xf8_32, v23, v23 + 256);
                v31 = v23 == v30;
                if (v23 != v30) {
                    v23 = v31 ? v29 : (uint64_t)v30;
                    continue;
                }
                v32 = ((uint32_t)a1->f0x100_64 >> 7) & 0xffffff;
                v33 = a1->f0x100_64;
                v34 = v32;
                while (v34 != 0) {
                    if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                        pause();
                        v33 = a1->f0x100_64;
                    } else {
                        v35 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                        v36 = v33 == v35;
                        v37 = v36 ? v33 : v35;
                        if (v33 == v37) {
                            v23 = v29;
                            goto L_b33;
                        }
                        v33 = v37;
                    }
                    v34 = v34 - 1;
                }
                v38 = a1->f0x100_64;
                do {
                    *(uint64_u *)local_c8 = v38;
                    for (; v38 <= 4294967295; v38 = *(uint64_u *)local_c8) {
                        if ((uint8_t)sub_140006180((void *)a1 + 256, 1, local_c8) != 0) {
                            v23 = v29;
                            goto L_b33;
                        }
                    }
                    v39 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                    v40 = v38 == v39;
                    v38 = v40 ? v38 : v39;
                } while (*(uint64_u *)local_c8 != (uint64_t)v38);
                v23 = v29;
            }
        } else {
            v41 = v2;
            v42 = atomic_cas32((uint64_t)&a1->f0xf8_32, v2, v2 + 256);
            v43 = v2 == v42;
            if (v2 != v42) {
                v2 = v43 ? v41 : (uint64_t)v42;
                continue;
            }
            v44 = ((uint32_t)a1->f0x100_64 >> 7) & 0xffffff;
            v45 = a1->f0x100_64;
            v46 = v44;
            while (v46 != 0) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = a1->f0x100_64;
                } else {
                    v47 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) {
                        v2 = v41;
                        goto continue_b4;
                    }
                    v45 = v49;
                }
                v46 = v46 - 1;
            }
            v50 = a1->f0x100_64;
            do {
                *(uint64_u *)local_c8 = v50;
                for (; v50 <= 4294967295; v50 = *(uint64_u *)local_c8) {
                    if ((uint8_t)sub_140006180((void *)a1 + 256, 1, local_c8) != 0) {
                        v2 = v41;
                        goto continue_b4;
                    }
                }
                v51 = atomic_cas64((uint64_t)&a1->f0x100_64, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
                v52 = v50 == v51;
                v50 = v52 ? v50 : v51;
            } while (*(uint64_u *)local_c8 != (uint64_t)v50);
            v2 = v41;
        }
    }
}
