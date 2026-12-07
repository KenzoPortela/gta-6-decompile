#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4ab0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_140ed14d0.h"
#include "americas/src/sub_story/game/weapons/weapons_142010820.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e70.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d4a00.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"

void class_1463e8ad0::vf6()
{
    struct s_1432d4ab0_32 *v1;
    uint32_t v2, v3, v8, v15, v16, v17, v19, v26, v27;
    void *v4, *v5, *v11, *v12, *v20, *v21, *v25;
    uint64_t v6, v7, v13, v14, v22, v23, v24;
    struct s_1432d4ab0_33 *v9;
    int32_t v10;
    struct s_1432d4ab0_34 *v18;

    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_148568228));
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x8_32;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = (uint64_t)v3 << 2;
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(((char *)(v4)) + v7);
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v5)) + v8));
            if (*(uint32_u *)((v8 != 0 ? (uint64_t)v9 : (uint64_t)v8) + 32) == v2) break;
            v7 = v7 + 4;
            if (v6 == v7) {
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32 - 1;
        if (v10 < 0) {
            return;
        }
        v11 = (void *)v1->f0x18_64;
        v12 = *(ptr_u *)&g_14ab83ec0;
        v13 = 0;
        v14 = (uint32_t)v10;
        for (;;) {
            v15 = (uint32_t)(v13 + v14) >> 1;
            v16 = *(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 2));
            v9 = ((struct s_140ed14d0_33 *)(((char *)(v12)) + v16));
            v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v9 : (uint64_t)v16) + 32);
            if (v17 == v2) break;
            if (v17 > v2) {
                v14 = v15 - 1;
            } else {
                v13 = v15 + 1;
            }
            if ((int32_t)v13 > (int32_t)v14) {
                return;
            }
        }
    }
    if (v9 == NULL || v9->f0x19_8 != 1) {
        return;
    }
    this->sub_1432d4c30();
    v18 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_148568228));
    if (v18 == NULL) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v19 = v18->f0x14_32;
    if (v19 == 0) {
        VCALL(v9, 0)(v9, 1); return;
    }
    v20 = (void *)v18->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v22 = (uint64_t)v19 << 2;
    v23 = v22 - 4;
    v24 = 0;
    for (;;) {
        v25 = ((char *)(v20)) + v24;
        v26 = *(uint32_u *)v25;
        if ((v26 == 0 ? (uint64_t)v26 : (uint64_t)v21 + v26) == (uint64_t)v9) break;
        v24 = v24 + 4;
        if (v22 == v24) {
            VCALL(v9, 0)(v9, 1); return;
        }
    }
    if (v23 == v24) {
        v27 = v19;
    } else {
        memmove(v25, ((char *)(v25)) + 4, v22 - v24 - 4);
        v27 = v18->f0x14_32;
    }
    v18->f0x14_32 = v27 - 1;
    v18->f0x22_8 = 1;
    v18->f0x21_8 = v18->f0x20_8;
    VCALL(v9, 0)(v9, 1); return;
}

struct class_14659e650 *class_1463e8ad0__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146af36a0));
}

void class_1463e8ad0::sub_1432d4c30()
{
    uint32_t v1, v3, v4, v5, v9, v12, v13, v15, v16, v17, v18, v22, v23, v26, v31, v32, v34, v35, v38,
        v39;
    void *v2, *v20, *v24;
    uint64_t v6, v7, v10, v14, v19, v25, v27, v28, v29, v33, v36, v37;
    struct s_1432d4c30_32 *v8;
    struct s_1452483f0_0 *v11;
    uint128_t v21, v30;
    bool v40;
    uint64_t local_50;

    v1 = *(uint32_u *)&g_148566568;
    v2 = *(ptr_u *)&g_148566570;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = ((struct s_1432d4c30_32 *)(((char *)(v2)) + (v7 + 16)));
    v9 = v3;
    v10 = v6 + 16 + (uint64_t)v2;
    for (;;) {
        if (*(uint64_u *)(v8->f0x8_64 + 16) == (uint64_t)this) {
            v11 = (struct s_1452483f0_0 *)sub_1400bf810(v8->f0x0_64, 0, 0);
            if (v11 != NULL) {
                sub_1452483f0(v11);
            }
            if (v4 == v9) {
                v4 = v9;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v9 == v12) {
                        v4 = v9;
                        break;
                    }
                    v4 = v12;
                }
            }
            v13 = *(uint32_u *)&g_148566568;
            v2 = *(ptr_u *)&g_148566570;
            v14 = v4 >> 4;
            local_50 = v14;
            v15 = v13 - 1;
            v16 = v14;
            v17 = v14;
            v18 = v4 & 0xf;
            for (;;) {
                v19 = v16;
                v20 = ((char *)(v2)) + v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                v23 = v22 == 0 ? 16 : ctz32(v22);
                if (v16 != v17) {
                    if (v23 == 0) break;
                    v24 = ((char *)(v20)) + 16;
                    v25 = 0;
                    while ((v26 = (*(uint32_u *)v24 >> 7) & v15, (v17 < v26 ? v13 : 0) + (v17 - v26) > (v16 < v26 ? v13 : 0) + (v16 - v26))) {
                        v25 = v25 + 1;
                        if (v23 == v25) {
                            v27 = v23;
                            goto L_b38;
                        }
                        v24 = ((char *)(v24)) + 16;
                    }
                    v28 = v18;
                    v29 = (uint64_t)v17 * 272 + (uint64_t)v2;
                    *(uint8_t *)(v28 + v29) = *(uint8_t *)(((char *)(v20)) + v25);
                    *(uint128_u *)((v28 << 4) + v29 + 16) = *(uint128_u *)v24;
                    v30 = *(uint128_t *)v20;
                    v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                    v27 = v31 == 0 ? 16 : ctz32(v31);
                } else {
                    v27 = v23;
                    v25 = v18;
                }
                v32 = v27 - 1;
                if (v32 != (uint32_t)v25) {
                    v33 = (uint32_t)v25;
                    *(uint8_t *)(((char *)(v20)) + v33) = *(uint8_t *)(((char *)(v20)) + v32);
                    *(uint128_u *)(((char *)(v20)) + (v33 << 4) + 16) = *(uint128_u *)(((char *)(v20)) + ((uint64_t)v32 << 4) + 16);
                    v17 = v19;
                    v18 = v32;
                } else {
                    v17 = v19;
                    v18 = v25;
                }
            L_b38:
                if ((uint32_t)v27 != 16) break;
                v16 = (v16 + 1) & v15;
            }
            v34 = v13 << 4;
            *(uint8_t *)(((char *)(v2)) + (uint64_t)v17 * 272 + v18) = 128;
            *(uint32_u *)&g_14856656c = *(uint32_u *)&g_14856656c - 1;
            if (v4 != v34) {
                do {
                    v14 = v4 >> 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + v14 * 272 + (v4 & 0xf)))) {
                        local_50 = v14;
                        goto L_b47;
                    }
                    v35 = v4 + 1;
                    v4 = v35;
                } while (v34 != v4);
                v14 = v13 & 0xfffffff;
                local_50 = v14;
                v4 = v34;
            }
        L_b47:
            v36 = (uint64_t)(v13 & 0xfffffff) * 272;
            v37 = (uint8_t)(v4 << 4) + (uint64_t)(uint32_t)v14 * 272;
            if (v37 == v36) break;
            v8 = ((struct s_1432d4c30_32 *)(((char *)(v2)) + v37 + 16));
            v9 = v34;
            v10 = v36 + (uint64_t)v2 + 16;
        } else {
            v38 = v9;
            if (v4 != v9) {
                v39 = v4 + 1;
                for (;;) {
                    v40 = v39 == v9;
                    if (v39 >= v9) {
                        if (v40) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) {
                        v38 = v39;
                        goto L_b18;
                    }
                    v39 = v39 + 1;
                }
            }
        L_b18:
            v8 = ((struct s_1432d4c30_32 *)(((char *)(v2)) + (uint64_t)(v38 >> 4) * 272 + ((v38 & 0xf) << 4) + 16));
            if ((uint64_t)v8 == v10) break;
            v4 = v38;
        }
    }
    return;
}
