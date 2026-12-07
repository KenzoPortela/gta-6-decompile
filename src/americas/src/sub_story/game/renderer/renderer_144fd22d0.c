#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22d0.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400931e0.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/scene/scene_1400fcf00.h"
#include "americas/src/sub_story/game/scene/scene_1400fcfb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_141e6c110.h"
#include "americas/src/sub_story/game/system/system_1443c4850.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2940.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

int32_t sub_144fd22d0(uint8_t a1)
{
    uint64_t rbx;
    struct s_144fd22d0_32 *v1;
    uint32_t v2, v3, v5, v7, v9, v11, v15, v16, v17, v18, v20, v22, v27, v28, v29, v30, v31, v33, v35,
        v37, v38, v39;
    struct s_144fd22d0_33 *v4;
    void *v6, *v10, *v21, *v23, *v34, *v36;
    uint64_t v8, v24, v25;
    uint8_t v12, v26;
    struct s_144fd22d0_34 *v13, *v14;
    struct s_144fd22d0_35 *v19, *v32;
    uint8_t local_49;
    uint8_t local_48[5];

    local_49 = a1;
    sub_140004b40(&g_149c3e040);
    v1 = *(ptr_u *)&g_149c3d808;
    if (v1 != NULL) {
        do {
            if (local_49 == 0) {
                if (*(uint32_u *)&g_14a9437ac < v1->f0x88_32) break;
            }
            v2 = v1->f0x68_32;
            v3 = v1->f0x6c_32;
            if (v3 != v2) {
                v4 = (struct s_144fd22d0_33 *)v1->f0x60_64;
                v6 = (void *)v4->f0x0_64;
                v5 = v4->f0x10_32;
                v7 = v2;
                do {
                    v8 = *(uint64_u *)(v6 + ((uint64_t)v7 << 4));
                    v9 = v8 >> 61;
                    if (((uint8_t)v8 & 7) > (uint8_t)v9) {
                        v10 = (void *)(v8 & 0x1ffffffffffffff8);
                        if (__builtin_expect(!!(v8 > 0x1fffffffffffffff), 0)) {
                            if (((uint32_t)*(uint8_t *)(g_149c3e1d7 + (uint64_t)(*(uint32_u *)v10 & 0xfff) * 56) & 7) >= v9) goto L_b7;
                        }
                        if ((uint8_t)sub_144fd26e0(v10, v8) == 0) {
                            rbx = v3;
                            goto break_b18;
                        }
                    }
                L_b7:
                    v11 = v7 + 1;
                    if (v11 == v5) {
                        v7 = 0;
                    } else {
                        v7 = v11;
                    }
                } while (v3 != v7);
                v1 = *(ptr_u *)&g_149c3d808;
            }
            sub_140054df0(local_48, v1->f0x8c_32, v1->f0x80_64, 0, 0);
            v12 = *(uint8_t *)&local_48[4];
            rbx = ((uint64_t)v3 & 0xffffffffffffff00) | v12;
            if (v12 == 1) {
                sub_140122ce0(*(uint64_u *)&g_149c3d808);
            }
            sub_1450498a0(local_48);
            v1 = *(ptr_u *)&g_149c3d808;
        } while ((v12 & (v1 != NULL)) != 0);
    }
break_b18:
    sub_140121f20();
    v13 = *(ptr_u *)&g_149c3d828;
    while (v13 != NULL) {
        if (__builtin_expect(!!(local_49 != 0), 0)) {
            if (v13->f0x88_32 == 0) {
                v14 = v13;
                goto continue_b40;
            }
            v15 = 0;
        } else {
            v16 = v13->f0x88_32;
            if (*(uint32_u *)&g_14a9437ac < v16) break;
            if (v16 == 0) {
                v14 = v13;
                goto continue_b40;
            }
            v17 = v13->f0x68_32;
            v18 = v13->f0x6c_32;
            if (v18 == v17) {
                v14 = v13;
                goto continue_b40;
            }
            v19 = (struct s_144fd22d0_35 *)v13->f0x60_64;
            v20 = v19->f0x10_32;
            v21 = (void *)v19->f0x0_64;
            v22 = v17;
            v15 = 0;
            do {
                v23 = v21 + ((uint64_t)v22 << 4);
                v24 = *(uint64_u *)(v23 + 8);
                if (__builtin_expect(!!(v24 != 0), 0)) {
                    v25 = *(uint64_u *)v23;
                    v26 = (uint8_t)v25 & 7;
                    v27 = *(uint32_u *)(v25 & 0x1ffffffffffffff8);
                    if (v26 != 0) {
                        v28 = (uint32_t)*(uint8_t *)(g_149c3e1d7 + (uint64_t)(v27 & 0xfff) * 56) & 7;
                        v15 = v15 + ((v28 >= (uint32_t)(v25 >> 61)) | (v28 >= v26));
                    }
                    if (__builtin_expect(!!((uint8_t)sub_144fd2620(v27, v25, v24) == 0), 1)) {
                        rbx = v20;
                        goto break_b41;
                    }
                }
                v29 = v22 + 1;
                if (v29 == v20) {
                    v22 = 0;
                } else {
                    v22 = v29;
                }
            } while (v18 != v22);
            if (v15 == 0) {
                v14 = v13;
                rbx = v20;
                goto continue_b40;
            }
            rbx = v20;
        }
        sub_140054df0(local_48, v15, 0, 0, 0);
        if (*(uint8_t *)&local_48[4] == 0) {
            sub_1450498a0(local_48);
            break;
        }
        v30 = v13->f0x68_32;
        v31 = v13->f0x6c_32;
        if (v31 != v30) {
            v32 = (struct s_144fd22d0_35 *)v13->f0x60_64;
            v33 = v32->f0x10_32;
            v34 = (void *)v32->f0x0_64;
            v35 = v30;
            do {
                v36 = v34 + ((uint64_t)v35 << 4);
                if (*(uint64_u *)(v36 + 8) != 0) {
                    sub_140121c70(*(uint64_u *)v36 & 0x1ffffffffffffff8, v36);
                }
                v37 = v35 + 1;
                v38 = v37 == v33 ? 0 : v37;
                v35 = v38;
            } while (v31 != v35);
            rbx = v33;
        }
        sub_1450498a0(local_48);
        v14 = *(ptr_u *)&g_149c3d828;
    continue_b40:
        *(uint64_u *)&g_149c3d828 = v14->f0x0_64;
        *(uint32_u *)(v13->f0x60_64 + 8) = v13->f0x6c_32;
        v13->f0x60_64 = 0;
        v13->f0x0_64 = *(uint64_u *)&g_149c3e110;
        *(ptr_u *)&g_149c3e110 = v13;
        v13 = *(ptr_u *)&g_149c3d828;
    }
break_b41:
    if ((*(uint64_u *)&g_149c3d818 | *(uint64_u *)&g_149c3d808) != 0) {
        v39 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v39 = (rbx & 0xffffffffffffff00) | (uint8_t)(*(uint64_u *)&g_149c3d828 != 0);
    }
    sub_144d9dab0(&g_149c3e040);
    return v39;
}

int8_t sub_144fd2620(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2, v5, v6;
    int32_t v3, v4;
    int32_t v7;

    v1 = (uint8_t)a2 & 7;
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)(a1 & 0xfff) * 56;
    rax = v2 + (uint64_t)g_149c3e1d0;
    v3 = *(uint32_u *)(g_149c3e1d4 + v2);
    v4 = (v3 >> 24) & 7;
    if (__builtin_expect(!!(v4 < v1), 0)) {
        if (__builtin_expect(!!(v4 < (uint32_t)(a2 >> 61)), 1)) {
            return 1;
        }
        v5 = rax + ((uint64_t)((v3 & 7) - v1 + 1 - (*(uint32_u *)rax < 0x10000000)) << 1);
        v6 = (((*(uint16_u *)(v5 + 32) + (uint32_t)*(uint16_u *)(v5 + 24)) << 12) + 0xffff) & 0x3fff0000;
    } else {
        v7 = (uint32_t)sub_144fd2840((uint32_t)*(uint16_u *)(rax + ((uint64_t)((v3 & 7) - v1 + 1 - (*(uint32_u *)rax < 0x10000000)) << 1) + 32) << 12);
        v6 = v7;
    }
    rax = sub_144fd2870(a3 + *(uint64_u *)&g_149e1dac0 - *(uint64_u *)&g_149e1dad0, v6);
    if ((uint8_t)rax != 0) {
        return 0;
    }
    return 1;
}

int8_t sub_144fd26e0(struct s_144fd26e0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v5, v7, v9, v11, v12, v16;
    uint8_t v2;
    int32_t v6, v8, v10, v13, v14, v18;
    struct s_144fd26e0_33 *v15;
    uint16_t v17;
    int32_t v19;

    v1 = a2 >> 61;
    v2 = (uint8_t)a2 & 7;
    if (__builtin_expect(!!(((uint8_t)v1 | v2) == 0), 0)) {
        v3 = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v2;
        return 1;
    }
    v4 = (uint64_t)(a1->f0x0_32 & 0xfff) * 56;
    v5 = v4 + (uint64_t)g_149c3e1d0;
    v6 = *(uint32_u *)(g_149c3e1d4 + v4);
    if (__builtin_expect(!!(((v6 >> 24) & 7) < v2), 0)) {
        v7 = v4 + (uint64_t)g_149c3e1f8;
        if (__builtin_expect(!!(*(uint16_u *)v7 == 0), 1)) {
            v3 = v6;
            return 1;
        }
        v8 = (v6 & 7) + 1 - (*(uint32_u *)v5 < 0x10000000);
        v9 = v5 + ((uint64_t)(v8 - v2) << 1);
        v10 = *(uint16_u *)(v5 + ((uint64_t)(~(uint32_t)v1 + v8) << 1) + 24);
        v11 = ((v10 << 12) + 0xffff) & 0x1fff0000;
        v12 = (((uint32_t)(uint16_t)((uint16_t)(*(uint16_u *)(v9 + 24) - (v1 == 0 ? 0 : v10)) + *(uint16_u *)(v9 + 32)) << 12) + 0xffff) & 0x1fff0000;
        v13 = 0;
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4));
            v16 = sub_144fd2940(v15->f0x18_64, v15->f0x20_64);
            if ((uint8_t)sub_144fd2870(*(uint16_u *)(g_149c3e1fa + v4) * v13 + v11 + (v16 & 0xffffffffffff0000), v12) != 0) {
                return 0;
            }
            v17 = *(uint16_u *)v7;
            v18 = v14 + 1;
            v13 = v13 + 4096;
            if (v18 >= v17) {
                v3 = v17;
                return 1;
            }
            v14 = v18;
        }
    }
    if (v1 != 0) {
        v3 = v6;
        return 1;
    }
    v19 = (uint32_t)sub_144fd2840((uint32_t)*(uint16_u *)(v5 + ((uint64_t)((v6 & 7) - v2 + 1 - (*(uint32_u *)v5 < 0x10000000)) << 1) + 32) << 12);
    v3 = sub_144fd2870(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149c3e108 + ((uint32_t)a1->f0x6_16 << 4)) + 24), (int64_t)v19);
    if ((uint8_t)v3 == 0) {
        return 1;
    }
    return 0;
}

int32_t sub_144fd2840(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 0x18000), 0)) {
        return (a1 + 0xffff) & 0xffff0000;
    }
    return (uint32_t)*(uint8_t *)(g_1465f6d20 + ((a1 + 4095) >> 12)) << 12;
}

int8_t sub_144fd2870(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v7, v8, v9;
    void *v6;

    v1 = *(uint64_u *)&g_149e1dac0;
    v2 = *(uint64_u *)&g_149e1dad0;
    v3 = v1 > a1 ? v2 : (*(uint64_u *)&g_149e1dac8 + v1 > a1 ? v1 : v2);
    v4 = (uint32_t)sub_144da2350((a1 - v3) >> 16);
    v5 = (uint32_t)sub_144da2350((~v3 + (a2 + a1)) >> 16);
    if (v4 > v5) {
        return 0;
    }
    v6 = *(ptr_u *)&g_1471bfab0;
    v7 = v4;
    do {
        v8 = (uint32_t)sub_144fd2910(v7);
        if (v8 == -1) goto continue_144fd28ef;
        if (*(uint8_t *)(v6 + v8) != 0) {
            return 1;
        }
    continue_144fd28ef:
        v9 = v7 + 1;
        v7 = v9;
    } while (v7 <= v5);
    return 0;
}

int32_t sub_144fd2910(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)(*(uint64_u *)(*(uint64_u *)&g_1471bfb08 + ((uint64_t)a1 << 3)) >> 20) & 0x1fffff;
    if (v1 == 0x1fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    return v2;
}
