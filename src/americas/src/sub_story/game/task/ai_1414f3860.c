#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f3860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_140275050.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"

void sub_1414f3860(struct s_1414f3860_0 *a1, uint32_t a2)
{
    struct s_1414f3860_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    uint8_t local_a8[40];
    uint8_t local_80[8];

    *(uint64_u *)local_80 = 4;
    v1 = (struct s_1414f3860_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint16_u *)(sub_14073b020(v1->f0x10_64) + 8) != 0) {
        sub_1414f39d0(a1, a2, local_80);
        sub_1414f38f0(local_80, (void *)a1 + 160, (void *)a1 + 168);
        v2 = *(uint32_u *)&local_80[4];
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v4 = 0;
            do {
                *(uint64_u *)(local_a8 + v4 + 48) = 8;
                v4 = v4 + 24;
            } while (v3 != v4);
        }
    }
    return;
}

void sub_1414f38f0(struct s_1414f38f0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v7, v9;
    uint64_t v2, v5, v10;
    void *v4, *v6, *v8;
    int8_t v11;
    uint8_t local_38[16];

    *(uint32_u *)&local_38[12] = 0xffffffff;
    *(uint64_u *)local_38 = 0x3f3f3f3f3f3f3f3f;
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0x3f3f3f3f3f3f3f3f;
        v3 = 0xffffffff;
    } else {
        v4 = (void *)a1 + 8;
        v5 = 0;
        v6 = (void *)a1 + 16;
        v7 = 0;
        do {
            v8 = v4 + v5 * 24;
            v9 = *(uint32_u *)(v8 + 4);
            if (v9 == 0) goto continue_b8;
            v10 = 0;
            do {
                v11 = *(uint8_t *)(v6 + v10);
                if (v11 == 255) goto continue_b7;
                if (v7 <= 7) {
                    *(uint8_t *)(local_38 + v7) = v11;
                    v7 = v7 + 1;
                }
            continue_b7:
                v10 = v10 + 1;
            } while (v9 != v10);
        continue_b8:
            *(uint8_t *)(local_38 + v5 + 12) = (*(uint32_u *)(v8 + 16) << 4) | *(uint32_u *)(v8 + 20);
            v5 = v5 + 1;
            v6 = v6 + 24;
        } while (v5 != v1);
        v2 = ((uint64_t)bswap32(*(uint32_u *)&local_38[4]) << 32) | (((uint32_t)*(uint8_t *)&local_38[1] << 16) | (*(uint32_u *)local_38 << 24)) | ((uint32_t)*(uint8_t *)&local_38[2] << 8) | *(uint8_t *)&local_38[3];
        v3 = bswap32(*(uint32_u *)&local_38[12]);
    }
    *(uint64_u *)a2 = v2;
    *(uint32_u *)a3 = v3;
    return;
}

void sub_1414f39d0(struct s_1414f39d0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v5, v12, v13, v17, v23, v24, v25, v27, v31, v33, v39;
    struct s_1414f39d0_32 *v2;
    void *v3, *v14, *v20, *v34, *v36, *v37;
    uint64_t v4, v6, v10, v11, v15, v16, v21, v22, v30, v35, v40, v41, v42;
    struct s_1414f39d0_33 *v7, *v32;
    bool v8;
    struct s_1414f39d0_34 *v9;
    struct s_1414f39d0_35 *v18;
    uint32_t v19, v29, v38;
    struct s_1414f39d0_36 *v26;
    struct s_1414f39d0_37 *v28;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = *(uint32_u *)&g_14900341c;
    if (v1 == 0) {
        return;
    }
    local_60 = a3;
    sub_144e523e0(local_48, a2);
    v2 = *(ptr_u *)&g_14908f830;
    v3 = *(ptr_u *)&g_14ab83ec0;
    v4 = *(uint64_u *)&g_149003420;
    local_80 = 0;
    local_84 = 0;
    local_58 = ((uint64_t)v1 << 6) + ((uint64_t)v1 << 2);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = (struct s_1414f39d0_33 *)a1->f0x88_64;
        local_7c = v5;
        v8 = v2 == NULL;
        v9 = (struct s_1414f39d0_34 *)sub_14073b020(v7->f0x10_64);
        if (((v6 >= v9->f0x8_16) | v8) != 0) break;
        v10 = v6 * 56;
        v11 = v9->f0x0_64 + v10;
        v12 = *(uint32_u *)(v11 + 48);
        if (v12 == 0) break;
        if (v2->f0x20_8 != 1 || v2->f0x21_8 == 1) {
            v13 = v2->f0x14_32;
            if (v13 == 0) break;
            v14 = (void *)v2->f0x18_64;
            v15 = (uint64_t)v13 << 2;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(v14 + v16);
                v18 = v3 + v17;
                if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v12) break;
                v16 = v16 + 4;
                if (v15 == v16) {
                    return;
                }
            }
        } else {
            v19 = v2->f0x14_32 - 1;
            if (v19 < 0) break;
            v20 = (void *)v2->f0x18_64;
            v21 = 0;
            v22 = (uint32_t)v19;
            for (;;) {
                v23 = (uint32_t)(v21 + v22) >> 1;
                v24 = *(uint32_u *)(v20 + ((uint64_t)v23 << 2));
                v18 = v3 + v24;
                v25 = *(uint32_u *)((v24 != 0 ? (uint64_t)v18 : (uint64_t)v24) + 32);
                if (v25 == v12) break;
                if (v25 > v12) {
                    v22 = v23 - 1;
                } else {
                    v21 = v23 + 1;
                }
                if ((int32_t)v21 > (int32_t)v22) {
                    return;
                }
            }
        }
        if (v18 == NULL || v18->f0x19_8 != 1) break;
        v26 = (struct s_1414f39d0_36 *)v18->f0x10_64;
        local_50 = 0;
        v27 = local_84;
        local_78 = v4;
        v28 = (struct s_1414f39d0_37 *)local_60;
        v29 = f32_to_i32_trunc(v26->f0x24_f32 * v26->f0x20_f32);
        v30 = sub_1414f3c90(a1, local_48, *(uint32_u *)(v11 + 52), v27, v29, &local_50, local_80);
        v31 = v28->f0x4_32;
        local_6c = v30;
        if (v31 > 3) break;
        v32 = (struct s_1414f39d0_33 *)a1->f0x88_64;
        local_80 = local_80 + v29;
        v33 = *(uint32_u *)(*(uint64_u *)sub_14073b020(v32->f0x10_64) + v10 + 48);
        v34 = (void *)local_78;
        v35 = local_58;
        while (*(uint32_u *)v34 != v33) {
            if (v35 == 68) {
                return;
            }
            v34 = v34 + 68;
            v35 = v35 - 68;
        }
        local_68 = (uint64_t)a1;
        v28->f0x4_32 = v31 + 1;
        v36 = (void *)v28 + (uint64_t)v31 * 24;
        v37 = v36 + 8;
        v38 = local_6c;
        *(uint64_u *)v37 = 8;
        if (v38 < 1) {
            v4 = local_78;
            v39 = local_7c;
            v40 = 0;
        } else {
            v39 = local_7c;
            v41 = (uint64_t)a1 + (int32_t)local_84 + 128;
            v42 = 0;
            do {
                v40 = v42 + 1;
                *(uint32_u *)(v36 + 12) = v40;
                *(uint8_t *)(v37 + v42 + 8) = *(uint8_t *)(v41 + v42);
                v42 = v40;
            } while ((uint32_t)v38 != v42);
            v4 = local_78;
        }
        local_84 = local_84 + v38;
        a1 = (struct s_1414f39d0_0 *)local_68;
        *(uint32_u *)(v36 + 24) = (uint32_t)(((uint64_t)v34 - v4) >> 2) * 0xf0f0f0f1;
        *(uint32_u *)(v36 + 28) = v39;
        v5 = v39 + (uint32_t)v40;
        v6 = v6 + 1;
    }
    return;
}

int32_t sub_1414f3c90(struct s_1414f3c90_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v5, v10, v17, v18, v19, v21, v31, v36, v54;
    void *v2, *v6, *v7, *v13, *v14;
    int32_t v3, v12, v48;
    struct s_1414f3c90_32 *v4;
    uint64_t v8, v9, v15, v16, v23, v30, v32, v38, v39, v41, v45, v49, v50, v56;
    struct s_1414f3c90_33 *v11;
    int16_t v20;
    int8_t v22, v40;
    int64_t v24, v33, v34, v35, v42, v51, v52, v53;
    bool v25, v43;
    uint8_t v26, v37, v44, v55;
    struct s_1414f3c90_35 *v27;
    float v28, v29, v46, v47;

    v1 = a5;
    v2 = (void *)a6;
    v3 = a7;
    v4 = *(ptr_u *)&g_14908f828;
    if (__builtin_expect(!!(((a3 == 0) | (v4 == NULL)) != 0), 1)) {
        return 0;
    }
    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
        v5 = v4->f0x14_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (void *)v4->f0x18_64;
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = (uint64_t)v5 << 2;
        v9 = 0;
        for (;;) {
            v10 = *(uint32_u *)(v6 + v9);
            v11 = v7 + v10;
            if (*(uint32_u *)((v10 != 0 ? (uint64_t)v11 : (uint64_t)v10) + 32) == a3) break;
            v9 = v9 + 4;
            if (v8 == v9) {
                return 0;
            }
        }
    } else {
        v12 = v4->f0x14_32 - 1;
        if (v12 < 0) {
            return 0;
        }
        v13 = (void *)v4->f0x18_64;
        v14 = *(ptr_u *)&g_14ab83ec0;
        v15 = 0;
        v16 = (uint32_t)v12;
        for (;;) {
            v17 = (uint32_t)(v15 + v16) >> 1;
            v18 = *(uint32_u *)(v13 + ((uint64_t)v17 << 2));
            v11 = v14 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v11 : (uint64_t)v18) + 32);
            if (v19 == a3) break;
            if (v19 > a3) {
                v16 = v17 - 1;
            } else {
                v15 = v17 + 1;
            }
            if ((int32_t)v15 > (int32_t)v16) {
                return 0;
            }
        }
    }
    if (v11 == NULL || v11->f0x19_8 != 1) {
        return 0;
    }
    v20 = *(uint16_u *)(sub_14073b020(v11->f0x10_64) + 8);
    if (v20 > 8) {
        return (uint32_t)v20;
    }
    if (v20 == 0) {
        return sub_1438a34c0(a1, v2, a4, v1);
    }
    v21 = 0;
    do {
        v22 = a1->f0x9f_8;
        v23 = a1->f0x90_64;
        if (((v23 == 0) | (v22 == -128)) == 0) {
            v24 = (uint32_t)(uint8_t)v22 & 0x7f;
            v25 = v22 < 0;
            if ((int64_t)(v25 ? (uint64_t)v24 : (uint64_t)a1->f0x98_16) > v3) {
                v26 = *(uint8_t *)((v25 ? (uint64_t)&a1->f0x90_64 : v23) + (uint32_t)v3);
                *(uint8_t *)v2 = v26;
                goto L_b28;
            }
        }
        v27 = *(ptr_u *)sub_14073b020(v11->f0x10_64);
        v28 = v27->f0x4_f32;
        if (256.0f > v28) {
            v29 = v27->f0x0_f32;
            if (v28 >= v29 && 256.0f > v29) {
                v30 = *(uint64_u *)a2;
                v31 = f32_to_i32_trunc(v29) & 0xff;
                v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                *(uint64_u *)a2 = v32;
                v33 = (uint32_t)v32 & 0x7fffffff;
                v34 = (int32_t)((f32_to_i32_trunc(v28) & 0xff) - v31 + 1);
                v35 = v33 / v34;
                if ((int32_t)v35 != v35) __trap("de");
                v36 = (uint32_t)(v33 % v34) + v31;
                v37 = (uint8_t)v36 == 87 ? 88 : v36;
                *(uint8_t *)v2 = v37;
            }
        }
    L_b28:
        if (v20 != 1) {
            v38 = 1;
            v39 = 16;
            do {
                v40 = a1->f0x9f_8;
                v41 = a1->f0x90_64;
                if (((v41 == 0) | (v40 == -128)) == 0) {
                    v42 = v3 + v38;
                    v43 = v40 < 0;
                    if (v42 < (int64_t)(v43 ? (uint64_t)((uint32_t)(uint8_t)v40 & 0x7f) : (uint64_t)a1->f0x98_16)) {
                        v44 = *(uint8_t *)((v43 ? (uint64_t)&a1->f0x90_64 : v41) + (uint32_t)v42);
                        *(uint8_t *)(v2 + v38) = v44;
                        goto continue_b38;
                    }
                }
                v45 = *(uint64_u *)sub_14073b020(v11->f0x10_64) + v39;
                v46 = *(float_u *)(v45 + 4);
                if (!(256.0f > v46)) goto continue_b38;
                v47 = *(float_u *)v45;
                if (!(v46 >= v47) || !(256.0f > v47)) goto continue_b38;
                v48 = f32_to_i32_trunc(v47);
                v49 = *(uint64_u *)a2;
                v50 = (uint64_t)(uint32_t)v49 * 0x5cdcfaa7 + (v49 >> 32);
                *(uint64_u *)a2 = v50;
                v51 = (uint32_t)v50 & 0x7fffffff;
                v52 = (int32_t)((f32_to_i32_trunc(v46) & 0xff) - ((uint32_t)v48 & 0xff) + 1);
                v53 = v51 / v52;
                if ((int32_t)v53 != v53) __trap("de");
                v54 = v51 % v52;
                v55 = (uint8_t)v54 + (uint8_t)v48;
                *(uint8_t *)(v2 + v38) = v55;
            continue_b38:
                v38 = v38 + 1;
                v39 = v39 + 16;
            } while (v20 != v38);
        }
        v56 = sub_1438a3620(v2, v20);
        if (v21 > 3) break;
        v21 = v21 + 1;
    } while ((uint8_t)v56 == 0);
    return sub_1438a34c0(a1, v2, a4, v1);
}
