#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14447a390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aedd90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c14570.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933520.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/camera/camera_142533cd0.h"
#include "americas/src/sub_story/game/audio/audio_1429eeb80.h"
#include "americas/src/sub_story/game/renderer/renderer_1444795e0.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/peds/peds_14546c500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14447a390(struct s_14447a390_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1, *v8, *v14, *v16, *v18, *v20, *v26, *v33, *v36, *v39, *v55, *v57;
    struct s_14447a390_34 *v2, *v9;
    uint8_t v3, v52, v56, v58;
    uint32_t v4, v7, v21, v23, v24, v29, v31, v32, v35, v37, v38, v40, v42, v44, v49;
    uint64_t v5, v15, v19, v25, v27, v28, v41, v50, v51, v53, v54;
    struct s_14447a390_35 *v6;
    struct s_14447a390_37 *v10;
    int32_t v11, v22;
    uint16_t v12;
    struct s_14447a390_39 *v13;
    int64_t v17;
    uint128_t v30, v34;
    struct s_1429f2e50_0 *v43;
    struct s_14447a390_42 *v45;
    v256_t v46, v47, v48;
    uint8_t local_259[1];
    uint64_t local_258;
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[24];
    uint8_t local_230[32];
    uint8_t local_210[5];
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[84];
    uint8_t local_194[72];
    uint8_t local_148[100];
    uint8_t local_e4[72];
    uint8_t local_98[96];

    local_258 = a2;
    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_14447a390_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    sub_14192d3c0(local_248, &local_258, a3);
    v10 = (struct s_14447a390_37 *)sub_14546c500();
    sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
    sub_140004b40(&g_149df78b0);
    sub_140004b40(&g_149df78b0);
    v12 = v10->f0x13110_16;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = (void *)v10->f0x13108_64;
        v15 = v12;
        v16 = v14;
        v17 = v12;
        do {
            v15 = v15 >> 1;
            v18 = v16 + v15 * 112;
            if (*(int32_u *)v18 < v11) {
                v15 = ~v15 + v17;
                v16 = v18 + 112;
            }
            v17 = v15;
        } while (v17 > 0);
        if ((uint64_t)v16 == (uint64_t)v14 + (uint64_t)v12 * 112) {
            v13 = NULL;
        } else if (*(uint32_u *)v16 != (uint32_t)v11) {
            v13 = NULL;
        } else {
            v13 = v16 + 8;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    if (__builtin_expect(!!(v11 == 0), 0)) {
        sub_144d9dab0(&g_149df78b0);
        v19 = (uint64_t)local_230;
    } else {
        sub_140004b40(&g_149df78b0);
        if (v13 == NULL) {
            v20 = NULL;
        } else {
            v21 = v10->f0x130f0_32;
            if (v21 == 0) {
                v20 = NULL;
            } else {
                v22 = v13->f0x4_32;
                v23 = v13->f0x0_32;
                v24 = v21 - 1;
                v25 = (int64_t)v22 << 32;
                v26 = (void *)v10->f0x130f8_64;
                v27 = ((v25 >> 33) ^ (v25 + v23)) * 0xff51afd7ed558ccd;
                v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                v29 = (v28 >> 33) ^ v28;
                v30 = (uint8_t)v29 & 0x7f;
                v31 = v29 >> 7;
                for (;;) {
                    v32 = v31 & v24;
                    v33 = v26 + (uint64_t)v32 * 656;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v35 != 0) {
                        v36 = v33 + 16;
                        v37 = (uint16_t)v35;
                        do {
                            v38 = ctz32(v37);
                            v39 = v36 + (uint64_t)v38 * 40;
                            if (*(uint32_u *)v39 != v23 || *(uint32_u *)(v39 + 4) != (uint32_t)v22) goto continue_14447a5dd;
                            v40 = (v32 << 4) | v38;
                            v41 = v40 != -1 ? (uint64_t)v26 + (uint64_t)(v40 >> 4) * 656 + (uint64_t)(v38 & 0xf) * 40 + 16 : 0;
                            if (v40 == -1) {
                                v20 = NULL;
                                goto L_b27;
                            }
                            v20 = (void *)(v41 + 8);
                            goto L_b27;
                        continue_14447a5dd:
                            v42 = (v37 - 1) & v37;
                            v37 = v42;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                    v31 = v32 + 1;
                }
                v20 = NULL;
            }
        }
    L_b27:
        sub_144d9dab0(&g_149df78b0);
        sub_144d9dab0(&g_149df78b0);
        if (v20 == NULL) {
            v19 = (uint64_t)local_230;
        } else {
            *(uint64_u *)local_1e8 = 0;
            *(uint32_u *)&local_1e8[39] = 0;
            *(uint64_u *)&local_1e8[32] = 0;
            sub_1451e87f0(&local_1e8[44]);
            *(uint64_u *)&local_1e8[56] = 0;
            *(uint32_u *)&local_1e8[64] = 0;
            *(uint64_u *)&local_1e8[72] = 0x10ffffffff;
            *(uint32_u *)&local_1e8[80] = 0;
            *(uint64_u *)&local_194[64] = 0;
            v43 = (struct s_1429f2e50_0 *)sub_14546c500();
            local_1f8 = *(uint128_t *)((void *)a1 + 32);
            local_208 = *(uint128_t *)((void *)a1 + 16);
            if ((uint8_t)sub_142a00040(v43, a1->f0x0_32, a1->f0x4_32, v20, &local_208, &local_1f8, 0xffffffff, 0, local_1e8) == 0) {
                v19 = (uint64_t)local_230;
            } else {
                sub_144f61e80(&local_24c);
                v44 = local_24c;
                if (*(uint32_u *)(sub_144f61f30(v44) + 840) == 0) {
                    v19 = (uint64_t)local_230;
                } else {
                    *(uint32_u *)&local_1e8[68] = *(uint32_u *)(sub_144f61f30(v44) + 840);
                    v45 = (struct s_14447a390_42 *)sub_144f61f30(v44);
                    v46 = *(v256_u *)local_1e8;
                    v47 = *(v256_u *)&local_1e8[32];
                    v48 = *(v256_u *)&local_1e8[44];
                    v49 = *(uint32_u *)&local_1e8[80];
                    *(uint32_u *)local_148 = v45->f0x348_32;
                    *(v256_u *)&local_148[60] = v48;
                    *(v256_u *)&local_148[48] = v47;
                    *(v256_u *)&local_148[16] = v46;
                    *(uint64_u *)&local_148[92] = 16;
                    if (v49 != 0) {
                        v50 = (uint64_t)v49 << 2;
                        if (v49 >= 17) {
                            *(uint32_u *)&local_148[92] = v49;
                        }
                        memcpy(local_e4, local_194, v50);
                        *(uint32_u *)&local_148[96] = v49;
                    }
                    v51 = *(uint64_u *)&local_194[64];
                    v52 = *(uint8_t *)&local_1e8[37];
                    *(uint32_u *)local_210 = v44;
                    *(ptr_u *)local_98 = local_148;
                    *(uint64_u *)&local_e4[64] = v51;
                    *(uint8_t *)&local_210[4] = v52;
                    *(ptr_u *)&local_98[8] = (void *)sub_14447a9c0;
                    *(ptr_u *)&local_98[16] = (void *)sub_14447aa00;
                    *(ptr_u *)&local_98[24] = (void *)sub_14447aa80;
                    *(ptr_u *)&local_98[32] = local_259;
                    *(ptr_u *)&local_98[40] = (void *)sub_14447aa90;
                    *(ptr_u *)&local_98[48] = (void *)sub_140004380;
                    *(ptr_u *)&local_98[56] = (void *)sub_140004380;
                    *(ptr_u *)&local_98[64] = local_210;
                    *(ptr_u *)&local_98[72] = (void *)sub_14447aaa0;
                    *(ptr_u *)&local_98[80] = (void *)sub_142533cd0;
                    *(ptr_u *)&local_98[88] = (void *)sub_140004380;
                    v53 = sub_144befc20(local_1e8, local_98, &local_250);
                    if (local_250 == 5) {
                        sub_14447aad0((uint32_t)v53, local_230);
                        goto L_b40;
                    }
                    v19 = (uint64_t)local_230;
                }
            }
        }
    }
    if ((uint8_t)sub_1413a4ce0(v19) == 0) {
        sub_1413a52c0(v19, 7);
    }
L_b40:
    v54 = *(uint64_u *)&local_248[16];
    sub_140d95680(local_230);
    if (*(uint64_u *)local_248 != 0) {
        sub_145171ef0(*(uint32_u *)&local_248[8]);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v55 = (void *)*(uint64_t __seg_gs *)0x58;
        v56 = *(uint8_t *)(*(uint64_u *)(v55 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v55 + 4528) = v3;
        if (v56 == 0) {
            sub_1455db994();
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint8_t *)(*(uint64_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v57 + 4532) = v4;
            if (v58 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v54;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v54;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v54;
}

void sub_14447a9c0(struct s_14447a9c0_0 *a1, uint32_t a2, struct s_141933530_1 *a3)
{
    uint8_t local_10[16];

    sub_141933520(local_10, a3, a1->f0x0_32, a2, a1->f0x35_8, a1->f0x34_8);
    return;
}

void sub_14447aa00(struct s_14447aa00_0 *a1, struct s_14447aa00_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = *(v256_u *)((void *)a2 + 16);
    v2 = *(v256_u *)((void *)a2 + 60);
    *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
    *(v256_u *)((void *)a1 + 16) = v1;
    *(v256_u *)((void *)a1 + 60) = v2;
    a1->f0x5c_64 = 16;
    v3 = a2->f0x60_32;
    if (v3 != 0) {
        v4 = (void *)a2 + 100;
        v5 = (uint64_t)v3 << 2;
        if (v3 >= 17) {
            a1->f0x5c_32 = v3;
        }
        memcpy((void *)a1 + 100, v4, v5);
        a1->f0x60_32 = v3;
    }
    a1->f0xa4_64 = a2->f0xa4_64;
    return;
}

void sub_14447aa80(struct s_14447aa80_0 *a1)
{
    a1->f0x5c_64 = 16;
    return;
}

void sub_14447aa90(uint64_t a1, uint32_t a2)
{
    sub_14447ab50(a2); return;
}

int32_t sub_14447aaa0(struct s_14447aaa0_0 *a1, uint32_t a2)
{
    if ((uint8_t)sub_14447ab40(a2) == 0) {
        return 0;
    }
    return sub_140c16810(a1->f0x0_32, a1->f0x4_8);
}

void sub_14447aad0(uint32_t a1, struct s_14192d780_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t local_2c;
    uint8_t local_28[17];

    local_2c = a1;
    sub_141f7af30(*(uint64_u *)&g_14aad3cd0 + 96, local_28, &local_2c);
    if (*(uint8_t *)&local_28[16] != 1) {
        return;
    }
    v1 = *(uint64_u *)local_28 + (uint64_t)*(uint32_u *)&local_28[12] * 40;
    v2 = (void *)(v1 + 8);
    *(uint8_t *)(v1 + 16) = 0;
    *(uint64_u *)v2 = 0;
    *(uint128_u *)(v1 + 24) = 0;
    sub_14192d780(v2, a2); return;
}

int8_t sub_14447ab40(uint32_t a1)
{
    return sub_1424a6400(*(uint64_u *)&g_14aad3cd0, a1);
}

void sub_14447ab50(int32_t a1)
{
    struct s_14447ab50_32 *v1;
    uint64_t v2, v8, v10, v11, v12, v13;
    void *v3, *v4, *v5, *v6, *v14, *v17;
    uint32_t v7, v9, v15, v18;
    uint8_t v16, v19;
    uint32_t local_3c;
    uint8_t local_38[17];

    v1 = *(ptr_u *)&g_14aad3cd0;
    local_3c = a1;
    sub_141f7af30((void *)v1 + 96, local_38, &local_3c);
    v2 = *(uint32_u *)&local_38[12];
    v3 = *(ptr_u *)local_38;
    if (*(uint8_t *)&local_38[16] == 1) {
        v4 = v3 + v2 * 40;
        *(uint8_t *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint128_u *)(v4 + 24) = 0;
    }
    v5 = v3 + v2 * 40;
    if (*(uint8_t *)(v5 + 16) == 0) {
        v6 = v5 + 8;
        if ((uint8_t)sub_1413a4ce0(v6) == 0) {
            if ((uint8_t)sub_1413a4ce0(v6) == 0) {
                sub_1413a52c0(v6, 7);
            }
        }
    }
    v7 = v1->f0x60_32;
    if (v7 == 0) {
        return;
    }
    if (a1 == -1) {
        return;
    }
    v8 = a1;
    v9 = v7 - 1;
    v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
    v11 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
    v12 = v1->f0x68_64;
    v13 = ((uint32_t)(v11 >> 33) ^ (uint32_t)v11) & v9;
    v14 = (void *)(v12 + v13 * 40);
    v15 = *(uint32_u *)v14;
    v16 = v15 != -1;
    if (((v15 == (uint32_t)a1) | (v15 == -1)) == 0) {
        v17 = (void *)(v12 + 40);
        for (;;) {
            v13 = ((uint32_t)(((uint64_t)v17 + v13 * 40 - v12) >> 3) * 0xcccccccd) & v9;
            v14 = (void *)(v12 + v13 * 40);
            v18 = *(uint32_u *)v14;
            v19 = v18 != -1;
            v16 = v19;
            if ((v19 & (v18 != (uint32_t)a1)) != 0) continue;
            if (v16 != 0) {
                sub_141f7b580((void *)v1 + 96, v14); return;
            }
            return;
        }
    }
    if (v16 != 0) {
        sub_141f7b580((void *)v1 + 96, v14); return;
    }
    return;
}
