#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1439c1240.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_1402e3f20.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_143990a80.h"
#include "americas/src/sub_story/game/audio/audio_1451dc340.h"

void sub_1439c1240(struct s_1439c1240_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25,
        v27, v28;
    bool v2;
    struct s_1439c1240_32 *v5;
    uint128_t v9, v13;
    void *v12, *v26;
    uint8_t v19;
    struct s_143990a80_0 *v29;
    uint32_t local_28;
    uint32_t local_24;

    if ((a1->f0x144_8 & 8) != 0) {
        return;
    }
    v1 = a3 | a2;
    v2 = v1 != 0;
    v3 = v2 ? a3 : 0xc30fad4d;
    v4 = v2 ? a2 : 0xc7e294d7;
    if (v3 == 0) {
        if (v4 == 0) {
            v5 = (struct s_1439c1240_32 *)(uint64_t)v1;
        } else {
            v6 = a1->f0xf4_32;
            if (v6 == 0) {
                v5 = (struct s_1439c1240_32 *)(uint64_t)v1;
            } else {
                v5 = *(ptr_u *)&g_14ab73ae8;
                v7 = v5->f0x20_32;
                if (v7 != 0) {
                    v5 = (struct s_1439c1240_32 *)v5->f0x28_64;
                    v8 = v7 - 1;
                    v9 = (uint8_t)v6 & 0x7f;
                    v10 = v6 >> 7;
                    for (;;) {
                        v11 = v10 & v8;
                        v12 = (void *)v5 + (uint64_t)v11 * 272;
                        v13 = *(uint128_t *)v12;
                        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v14 != 0) {
                            a4 = v12 + 16;
                            v15 = (uint16_t)v14;
                            do {
                                v16 = ctz32(v15);
                                if (*(uint32_u *)(a4 + (v16 << 4)) != v6) goto continue_1439c1314;
                                v17 = (v11 << 4) | v16;
                                if (v17 == -1) goto L_b22;
                                local_28 = v4;
                                v5 = (struct s_1439c1240_32 *)sub_1403854c0((void *)v5 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20, &local_28);
                                if (v5 == NULL) {
                                    a4 = (void *)__clobbered_r9;
                                    goto L_b22;
                                }
                                v18 = *(uint32_u *)(v5->f0x18_64 + 104);
                                v19 = 0;
                                a4 = (void *)__clobbered_r9;
                                goto L_b24;
                            continue_1439c1314:
                                v20 = (v15 - 1) & v15;
                                v15 = v20;
                            } while (v15 != 0);
                        }
                        v21 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                        if (v21 != 0) {
                            a4 = (void *)(uint64_t)v21;
                            break;
                        }
                        v10 = v11 + 1;
                    }
                }
            }
        }
    } else {
        v5 = (struct s_1439c1240_32 *)sub_140385050(v3, v4, __noarg, a4);
        if (v5 != NULL) {
            v18 = v3;
            v19 = 0;
            a4 = (void *)__clobbered_r9;
            goto L_b24;
        }
        sub_140311360(&local_24, v3);
        v22 = local_24;
        v23 = *(uint32_u *)&g_14ab3ce90;
        v5 = (struct s_1439c1240_32 *)(uint64_t)(v22 / v23);
        v24 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v22 % v23) << 2));
        if (v24 == -1) {
            a4 = (void *)__clobbered_r9;
        } else {
            v5 = *(ptr_u *)&g_14ab3ce78;
            v25 = v24;
            for (;;) {
                v26 = (void *)v5 + (uint64_t)v25 * 12;
                if (*(uint32_u *)v26 == v22) break;
                v27 = *(uint32_u *)(v26 + 8);
                if (v27 == -1) {
                    a4 = (void *)__clobbered_r9;
                    goto L_b22;
                }
                v25 = v27;
            }
            v28 = ~*(uint32_u *)(v26 + 4);
            if ((v28 & 0x3fffff) == 0) {
                v5 = (struct s_1439c1240_32 *)(uint64_t)v28;
                a4 = (void *)__clobbered_r9;
            } else {
                ((void (*)(FD_ANYARGS))sub_1402e3f60)((void *)a1 + 152, v3, 1, (__clobbered_r9 & 0xffffffffffff0000) | 0xffff,   &v5);
                a1->f0x588_8 = a1->f0x588_8 | 0x10;
                a4 = (void *)__clobbered_r9;
            }
        }
    }
L_b22:
    if ((a1->f0x588_8 & 0x10) == 0) {
        return;
    }
    v18 = v3;
    v19 = 1;
    v5 = NULL;
L_b24:
    if (a1->f0x120_32 != v4) {
        a1->f0x120_32 = v4;
    }
    if (a1->f0x138_32 != v18) {
        a1->f0x138_32 = v18;
    }
    a1->f0x144_8 = (a1->f0x144_8 & 0xf0) | 0xe;
    a1->f0x145_8 = 2;
    if (v19 == 0) {
        v29 = (struct s_143990a80_0 *)sub_1451dc340(a1->f0x8_64);
        if (v29 != NULL) {
            sub_143990a80(v29, v5, (void *)a1 + 324); return;
        }
        sub_1402e3f60((void *)a1 + 152, v18, 1, ((uint64_t)a4 & 0xffffffffffff0000) | 0xffff);
        a1->f0x588_8 = a1->f0x588_8 | 0x10;
    }
    return;
}
