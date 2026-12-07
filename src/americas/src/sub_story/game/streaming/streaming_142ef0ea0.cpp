#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/scene/scene_141fe74e0.h"
#include "americas/src/sub_story/game/scene/scene_141fe7520.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0e80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"

int32_t class_1463ae760::vf2(struct s_14004dc20_0 *a2)
{
    struct s_141fe74e0_0 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_141fe74e0_0 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)(sub_141fe74e0(v1)));
        v4 = this->f0x8_32;
        if (v3 == 0) {
            return sub_142ef1350(v1, v4);
        }
        v2 = sub_142ef12d0(v3, v4) != 0;
    }
    return v2;
}

void class_1463ae760::vf3()
{
    uint32_t v1;

    v1 = this->f0x8_32;
    if (v1 != 0) {
        sub_142ef0f20(v1); return;
    }
    return;
}

struct class_14659e650 *class_1463ae760__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a72a30));
}

void sub_142ef0f20(uint32_t a1)
{
    uint32_t v1, v6, v10;
    uint64_t v2, v3, v7, v9;
    uint8_t v4, v5;
    int32_t v8;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 | (uint8_t)sub_142ef0fc0(((struct s_14055fa30_33 *)(*(uint64_u *)(g_147eff468 + v3))), a1);
        v3 = v3 + 8;
        v4 = v5;
    } while (v2 != v3);
    if ((v5 & 1) == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_147eff2cc;
    v7 = (uint64_t)v6 + 1;
    do {
        v8 = v7 - 2;
        if (v8 < 0) {
            return;
        }
        v7 = v7 - 1;
        v9 = ((uint64_t)((uint32_t)v8 & 0x7fffffff) << 2) + (uint64_t)g_147eff2d0;
    } while (*(uint32_u *)v9 != a1);
    v10 = v6 - 1;
    if (v6 != (uint32_t)v7) {
        *(uint32_u *)v9 = *(uint32_u *)(g_147eff2d0 + ((uint64_t)v10 << 2));
    }
    *(uint32_u *)&g_147eff2cc = v10;
    return;
}

int8_t sub_142ef0fc0(struct s_142ef0fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v31,
        v32, v33, v34, v37, v43, v44;
    void *v2, *v9, *v12, *v29, *v40, *v41, *v46, *v47;
    uint128_t v6, v10, v30, v42;
    uint64_t v19, v20, v27, v28, v36, v38, v39, v45, v48;
    uint8_t v21;
    struct s_142ef0fc0_32 *v35;

    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (void *)a1->f0x38_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = (void *)a1->f0x38_64;
        v5 = v1 - 1;
        v6 = (uint8_t)a2 & 0x7f;
        v7 = a2 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v2)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != a2) goto continue_142ef1033;
                    v15 = v14 | (v8 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        v4 = v3;
                        goto L_b11;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v4 = v15;
                        v3 = v15;
                        goto L_b11;
                    }
                    v4 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) {
                            v3 = v16;
                            goto L_b11;
                        }
                        v17 = v4 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            v4 = v3;
                            goto L_b11;
                        }
                        v4 = v17;
                    }
                continue_142ef1033:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b11:
    v19 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (__builtin_expect(!!(v19 == (uint64_t)(v1 & 0xfffffff) * 400), 1)) {
        return 0;
    }
    v20 = (uint64_t)v2 + (v19 + 16) + 16;
    v21 = *(uint8_t *)v20;
    if (v21 != 0) {
        *(uint8_t *)v20 = v21 - 1;
        if (v21 != 1) {
            return 0;
        }
    }
    if (v4 == v3) {
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) goto continue_142ef10fd;
            v25 = v4;
            v22 = v25 >> 4;
            v23 = v22;
            v24 = v25 & 0xf;
            goto L_b30;
        continue_142ef10fd:
            v26 = v4 + 1;
            v4 = v26;
        } while (v3 != v4);
        v22 = v3 >> 4;
        v23 = v22;
        v24 = v3 & 0xf;
    }
    for (;;) {
    L_b30:
        v27 = v22;
        v28 = v27 * 400;
        v29 = ((char *)(v2)) + v28;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
        v32 = v31 == 0 ? 16 : ctz32(v31);
        if (v22 != v23) {
            if (v32 == 0) break;
            v33 = a1->f0x30_32;
            v34 = v33 + 0x1ffffff;
            v35 = ((struct s_14011cb40_33 *)(((char *)(v29)) + 16));
            v36 = 0;
            while ((v37 = (v35->f0x0_32 >> 7) & v34, (v23 < v37 ? v33 : 0) + (v23 - v37) > v22 - v37 + (v22 < v37 ? v33 : 0))) {
                v36 = v36 + 1;
                if (__builtin_expect(!!(v32 == v36), 0)) {
                    v38 = v32;
                    goto L_b41;
                }
                v35 = ((struct s_14011cb40_33 *)(((char *)((void *)v35)) + 24));
            }
            v39 = v24;
            v40 = ((char *)(v2)) + (uint64_t)v23 * 400;
            *(uint8_t *)(((char *)(v40)) + v39) = *(uint8_t *)(((char *)(v29)) + v36);
            v41 = ((char *)(v40)) + v39 * 24;
            *(uint64_u *)(((char *)(v41)) + 32) = v35->f0x10_64;
            *(uint128_u *)(((char *)(v41)) + 16) = *(uint128_u *)v35;
            v2 = (void *)a1->f0x38_64;
            v29 = ((char *)(v2)) + v28;
            v42 = *(uint128_t *)v29;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v38 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v38 = v32;
            v36 = v24;
        }
        v44 = v38 - 1;
        if (v44 != (uint32_t)v36) {
            v45 = (uint32_t)v36;
            *(uint8_t *)(((char *)(v29)) + v45) = *(uint8_t *)(((char *)(v29)) + v44);
            v46 = ((char *)(v29)) + (uint64_t)v44 * 24;
            v47 = ((char *)(v29)) + v45 * 24;
            *(uint64_u *)(((char *)(v47)) + 32) = *(uint64_u *)(((char *)(v46)) + 32);
            *(uint128_u *)(((char *)(v47)) + 16) = *(uint128_u *)(((char *)(v46)) + 16);
            v2 = (void *)a1->f0x38_64;
            v23 = v27;
            v24 = v44;
        } else {
            v23 = v27;
            v24 = v36;
        }
    L_b41:
        if ((uint32_t)v38 != 16) break;
        v22 = (v22 + 1) & (a1->f0x30_32 - 1);
    }
    v48 = (uint64_t)v23 * 400 + (uint64_t)v2;
    *(uint8_t *)(v24 + v48) = 128;
    a1->f0x34_32 = a1->f0x34_32 - 1;
    return 1;
}

uint64_t sub_142ef12d0(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_142ef12d0_32 *v4;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_140106fd0_42 *)(*(ptr_u *)(g_147eff468 + v3)));
        if (((uint64_t)(sub_141fe7520(((struct class_1463a38c0 *)(v4))))) == a1) break;
        v3 = v3 + 8;
        if (v2 == v3) {
            return 0;
        }
    }
    return sub_142ef1410(v4->f0x30_32, ((void *)(v4->f0x38_64)), a2);
}

int32_t sub_142ef1350(struct s_142ef1350_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint64_t v1, v3, v9, v10;
    int32_t v2, v5;
    struct s_142ef1350_32 *v4;
    struct s_142ef1350_34 *v6;
    uint16_t v7;
    void *v8;
    uint8_t local_88[44];
    uint32_t local_5c;
    uint8_t local_58[48];

    if (a1->f0x30_8 != 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (uint32_t)sub_14522cfb0(a1, local_58, 6);
    if (v2 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_88 + (v3 << 3) + 48)));
        if (v4 == NULL || v4->f0x30_8 != 4) goto continue_b11;
        sub_140312470(&local_5c, v4, 0, 1);
        v5 = local_5c;
        if (v5 == 0) goto continue_b11;
        v6 = (struct s_142ef1350_34 *)sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v5);
        if (v6 == NULL) goto continue_b11;
        v7 = v6->f0x38_16;
        if (v7 == 0) goto continue_b11;
        v8 = (void *)v6->f0x30_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v10) == a2) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_b11:
        v3 = v3 + 1;
        v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v3 < v2);
    } while (v3 != v2);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_142ef1410(uint64_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v2, v4, v5, v8, v10, v11, v12, v15, v16, v17;
    uint128_t v3, v7;
    void *v6, *v9;
    uint64_t v13, v14;

    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = a1 - 1;
        v3 = (uint8_t)a3 & 0x7f;
        v4 = a3 >> 7;
        for (;;) {
            v5 = v4 & v2;
            v6 = ((char *)(a2)) + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = ((char *)(v6)) + 16;
                v10 = (uint16_t)v8;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v9)) + (uint64_t)v11 * 24) != a3) goto continue_142ef1467;
                    v12 = v11 | (v5 << 4);
                    if (v12 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v13 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v15 = (uint32_t)a1 << 4;
                    if (__builtin_expect(!!(v12 == v15), 0)) {
                        v1 = v12;
                        v13 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    }
                    v1 = v12;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf)))) goto continue_142ef14b9;
                        v13 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                        if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                            v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                        } else {
                            v14 = 0;
                        }
                        return v14;
                    continue_142ef14b9:
                        v16 = v1 + 1;
                        v1 = v16;
                    } while (v15 != v1);
                    v1 = v15;
                    v13 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
                    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
                        v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
                    } else {
                        v14 = 0;
                    }
                    return v14;
                continue_142ef1467:
                    v17 = (v10 - 1) & v10;
                    v10 = v17;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v4 = v5 + 1;
        }
    }
    v13 = (uint64_t)(v1 >> 4) * 400 + (v1 & 0xf) * 24;
    if (v13 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 400) {
        v14 = *(uint64_u *)(((char *)(a2)) + (v13 + 16) + 8);
    } else {
        v14 = 0;
    }
    return v14;
}
