#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1453cc2b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140058dc0.h"
#include "americas/src/sub_story/game/audio/audio_140058e00.h"
#include "americas/src/sub_story/game/audio/audio_140058e40.h"
#include "americas/src/sub_story/game/physics/physics_140106fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e7220.h"
#include "americas/src/sub_story/game/stats/stats_140469a20.h"
#include "americas/src/sub_story/game/camera/camera_1404d39a0.h"
#include "americas/src/sub_story/game/network/network_1407a0210.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e92110.h"
#include "americas/src/sub_story/game/stats/stats_1452933e0.h"
#include "americas/src/sub_story/game/audio/audio_1453cc6e0.h"
#include "americas/src/sub_story/game/audio/audio_1453cc700.h"

void sub_1453cc2b0(struct s_1453cc2b0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v13, v14, v38, v40;
    struct s_1453cc2b0_32 *v6;
    uint8_t v9, v16;
    struct s_1453cc2b0_33 *v10, *v12;
    uint32_t v11, v21, v23, v24, v25, v28, v30, v31, v32, v33, v34, v35, v36, v37, v39;
    void *v15, *v18, *v22, *v26, *v29, *v41;
    struct s_1453cc2b0_34 *v17;
    struct s_140058e00_0 *v19;
    struct s_1453cc2b0_35 *v20;
    uint128_t v27;
    uint8_t local_99;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[24];
    uint64_t local_70;

    local_98 = (uint64_t)a2;
    local_90 = (uint64_t)a1;
    v1 = 0;
    do {
        sub_1407a0210(a1->f0x8_64, local_88, (uint32_t)v1, 0);
        v2 = *(uint64_u *)local_88;
        if (v2 == 0) {
            v3 = *(uint64_u *)&g_149f361d0;
        } else {
            v3 = sub_1402e7220(*(uint32_u *)a2, v2);
        }
        sub_1453cc6e0(a1, (uint32_t)v1, 0, v3);
        sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, 1);
        v4 = local_70;
        *(uint64_u *)local_88 = v4;
        if (v4 == 0) {
            v5 = *(uint64_u *)&g_14a958678;
        } else {
            v5 = sub_1402e7220(*(uint32_u *)a2, v4);
        }
        sub_1453cc6e0(a1, (uint32_t)v1, 1, v5);
        v6 = (struct s_1453cc2b0_32 *)a1->f0x8_64;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1452933e0)(v6, 0, 1)   != 0) {
            sub_1407a0210(v6, &local_70, (uint32_t)v1, 3);
            sub_1453cc6e0(a1, (uint32_t)v1, 3, sub_1402e7220(*(uint32_u *)local_98, local_70));
        } else if (v6 != NULL) {
            *(uint64_u *)&local_88[8] = v1;
            v7 = 0;
            for (;;) {
                if (v6 == NULL) {
                    v8 = v7;
                } else {
                    v9 = (uint8_t)sub_144db6ef0((uint32_t)v1);
                    local_99 = v9;
                    *(uint64_u *)&local_88[16] = v7;
                    sub_140058dc0(&local_70, 0xd2b598e5, 0, (uint32_t)v7, v9);
                    v10 = (struct s_1453cc2b0_33 *)v6->f0xa0_64;
                    v11 = v6->f0x9c_32;
                    if (v11 == 0) {
                        v12 = v10;
                    } else {
                        v13 = v11;
                        v12 = v10;
                        do {
                            v14 = v13 >> 1;
                            v15 = (void *)v12 + ((v14 + (v13 & 0xfffffffffffffffe)) << 3);
                            v16 = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e92110)(v15, &local_70, 0);
                            v13 = v16 == 0 ? v14 : ~v14 + v13;
                            v12 = (struct s_1453cc2b0_33 *)(v16 != 0 ? (uint64_t)v15 + 24 : (uint64_t)v12);
                        } while ((int64_t)v13 > 0);
                    }
                    v8 = *(uint64_u *)&local_88[16];
                    if ((uint64_t)v12 == (uint64_t)v10 + (uint64_t)v11 * 24 || v12->f0x0_32 != 0xd2b598e5 || (uint32_t)v8 != v12->f0x10_8 || v12->f0x11_8 != local_99) {
                        v17 = *(ptr_u *)&g_148d47538;
                        v1 = *(uint64_u *)&local_88[8];
                        v18 = (void *)v6 + (v1 << 2);
                        v19 = (struct s_140058e00_0 *)sub_140058e40(v17->f0x10_32, v17->f0x18_64, *(uint32_u *)(v18 + 8));
                        if (v19 == NULL) {
                            v20 = *(ptr_u *)&g_148d47520;
                            a1 = (struct s_1453cc2b0_0 *)local_90;
                            v21 = v20->f0x30_32;
                            if (v21 == 0) {
                                v22 = (void *)v20->f0x38_64;
                            } else {
                                v22 = (void *)v20->f0x38_64;
                                v23 = v21 - 1;
                                v24 = 0x1a56b31;
                                for (;;) {
                                    v25 = v24 & v23;
                                    v26 = v22 + (uint64_t)v25 * 272;
                                    v27 = *(uint128_t *)v26;
                                    v28 = movemask8x16(v_eq8x16(v27, u128(0x6565656565656565, 0x6565656565656565)));
                                    if (v28 != 0) {
                                        v29 = v26 + 16;
                                        v30 = (uint16_t)v28;
                                        do {
                                            v31 = ctz32(v30);
                                            if (*(uint32_u *)(v29 + (v31 << 4)) != 0xd2b598e5) goto continue_1453cc52e;
                                            v32 = v31 | (v25 << 4);
                                            if (v32 == -1) goto break_b29;
                                            v33 = v21 << 4;
                                            if (v32 == v33) {
                                                v34 = v32;
                                                goto L_b31;
                                            }
                                            v34 = v32;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto L_b31;
                                                v35 = v34 + 1;
                                                if (v33 == v35) {
                                                    v36 = v33;
                                                    goto L_b30;
                                                }
                                                v34 = v35;
                                            }
                                        continue_1453cc52e:
                                            v37 = (v30 - 1) & v30;
                                            v30 = v37;
                                        } while (v30 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                                    v24 = v25 + 1;
                                }
                            }
                        break_b29:
                            v36 = v21 << 4;
                        L_b30:
                            v34 = v36;
                        L_b31:
                            v38 = ((v34 & 0xf) << 4) + ((uint64_t)(v34 >> 4) * 272 + (uint64_t)v22) + 24;
                        } else {
                            sub_140058e00(v19, &local_70, 0xd2b598e5, *(uint32_u *)(v18 + 40), (uint32_t)v8);
                            v38 = (uint64_t)&local_70;
                            a1 = (struct s_1453cc2b0_0 *)local_90;
                        }
                    } else {
                        v38 = (uint64_t)v12 + 8;
                        a1 = (struct s_1453cc2b0_0 *)local_90;
                        v1 = *(uint64_u *)&local_88[8];
                    }
                    if (*(uint64_u *)v38 != 0) {
                        v39 = v8 + 3;
                        sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, v39);
                        v40 = local_70;
                        v41 = (void *)local_98;
                        *(uint64_u *)local_88 = v40;
                        sub_1453cc6e0(a1, (uint32_t)v1, v39, sub_1402e7220(*(uint32_u *)v41, v40));
                    }
                }
                v7 = (uint32_t)v8 + 1;
                if ((uint32_t)v8 == 3) break;
                v6 = (struct s_1453cc2b0_32 *)a1->f0x8_64;
            }
        }
        if ((uint8_t)sub_1453cc700(a1->f0x8_64, (uint32_t)v1) != 0) {
            sub_1407a0210(a1->f0x8_64, &local_70, (uint32_t)v1, 2);
            sub_1453cc6e0(a1, (uint32_t)v1, 2, sub_1402e7220(*(uint32_u *)local_98, local_70));
        }
        v1 = v1 + 1;
        a2 = (void *)local_98;
    } while (v1 != 8);
    return;
}
