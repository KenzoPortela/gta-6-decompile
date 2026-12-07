#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/system/system_140b0b460.h"
#include "americas/src/sub_story/game/peds/FacialFilter.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f2620.h"
#include "americas/src/sub_story/game/control/control_141a1ffd0.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145965f20.h"
#include "americas/src/sub_story/game/peds/peds_1459e6080.h"
#include "americas/src/sub_story/game/weapons/weapons_145a53960.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae990.h"
#include "americas/src/sub_story/game/renderer/renderer_145aae9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145aaea30.h"

void sub_141d214e0(struct s_141d214e0_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v6, *v9, *v15, *v16, *v17, *v21, *v25, *v26;
    uint16_t v2, v14, v20;
    uint64_t v4, v5, v18, v19, v28, v29;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    struct s_14056eb30_0 *v10;
    struct s_14056eb30_0 *v11;
    struct s_14056eb30_0 *v12;
    struct s_14056eb30_0 *v13;
    struct s_141d21c70_1 *v22;
    struct s_141d238f0_1 *v23;
    struct s_141d214e0_32 *v24;
    int32_t v27;
    uint8_t local_278[296];
    uint64_t local_150;
    uint8_t local_148[264];

    v1 = (void *)sub_144fb5bf0(a2, 0xffffffff);
    local_150 = (uint64_t)v1;
    v2 = a1->f0x4d8_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x4d0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        for (;;) {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6 == v1) {
                sub_144fb0750(v1);
                return;
            }
            if (((v6 == NULL) | (v1 == NULL)) == 0) {
                if ((uint32_t)strcmp(v6, v1) == 0) {
                    sub_144fb0750(v1);
                    return;
                }
            }
            v5 = v5 + 8;
            if (v4 == v5) break;
        }
    }
    sub_141b83c60((void *)a1 + 1232, &local_150);
    sub_145aae990(local_278);
    memset(local_148, 0, 260);
    if (strchr(a2, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_148, 260, a2);
        a2 = (uint64_t)local_148;
    }
    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v7, a2, "zmt") == 0) {
        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v8, a2, "meta") != 0) {
            v9 = (void *)"meta";
        } else {
            v10 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v10, a2, "pso.meta") != 0) {
                v9 = (void *)"pso.meta";
            } else {
                v11 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v11, a2, "xml") != 0) {
                    v9 = (void *)"xml";
                } else {
                    v12 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v12, a2, "json") != 0) {
                        v9 = (void *)"json";
                    } else {
                        v13 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v13, a2, &g_14678d1bb) == 0) {
                            sub_145aaea30(local_278);
                            sub_144fb0750(v1);
                            return;
                        }
                        v9 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v9 = (void *)"zmt";
    }
    if ((uint8_t)sub_145aae9b0(a2, v9, local_278) != 0) {
        v14 = *(uint16_u *)&local_278[16];
        *(ptr_u *)&local_278[40] = v1;
        if (v14 != 0) {
            v15 = (void *)a1 + 488;
            v16 = (void *)a1 + 512;
            v17 = (void *)a1 + 536;
            *(ptr_u *)&local_278[280] = (void *)a1 + 32;
            *(ptr_u *)&local_278[272] = (void *)a1 + 56;
            *(ptr_u *)&local_278[288] = (void *)a1 + 8;
            *(ptr_u *)&local_278[264] = (void *)a1 + 80;
            *(ptr_u *)&local_278[256] = (void *)a1 + 104;
            *(ptr_u *)&local_278[248] = (void *)a1 + 128;
            *(ptr_u *)&local_278[240] = (void *)a1 + 152;
            *(ptr_u *)&local_278[232] = (void *)a1 + 176;
            *(ptr_u *)&local_278[224] = (void *)a1 + 200;
            *(ptr_u *)&local_278[216] = (void *)a1 + 224;
            *(ptr_u *)&local_278[208] = (void *)a1 + 248;
            *(ptr_u *)&local_278[200] = (void *)a1 + 272;
            *(ptr_u *)&local_278[192] = (void *)a1 + 296;
            *(ptr_u *)&local_278[184] = (void *)a1 + 320;
            *(ptr_u *)&local_278[176] = (void *)a1 + 344;
            *(ptr_u *)&local_278[168] = (void *)a1 + 368;
            *(ptr_u *)&local_278[160] = (void *)a1 + 392;
            *(ptr_u *)&local_278[152] = (void *)a1 + 416;
            *(ptr_u *)&local_278[144] = (void *)a1 + 440;
            *(ptr_u *)&local_278[136] = (void *)a1 + 560;
            *(ptr_u *)&local_278[128] = (void *)a1 + 584;
            *(ptr_u *)&local_278[120] = (void *)a1 + 608;
            *(ptr_u *)&local_278[112] = (void *)a1 + 632;
            *(ptr_u *)&local_278[104] = (void *)a1 + 656;
            *(ptr_u *)&local_278[96] = (void *)a1 + 680;
            *(ptr_u *)&local_278[88] = (void *)a1 + 704;
            *(ptr_u *)&local_278[80] = (void *)a1 + 728;
            *(ptr_u *)&local_278[72] = (void *)a1 + 752;
            *(ptr_u *)&local_278[64] = (void *)a1 + 776;
            *(ptr_u *)&local_278[56] = (void *)a1 + 800;
            *(ptr_u *)&local_278[48] = (void *)a1 + 464;
            v18 = 8;
            v19 = 0;
            v20 = v14;
            do {
                v21 = *(ptr_u *)(*(uint64_u *)&local_278[8] + v18);
                if (v21 != NULL) {
                    sub_141a1ffd0(*(uint64_u *)&local_278[288], v21 + 8);
                    sub_141a1ffd0(*(uint64_u *)&local_278[280], v21 + 32);
                    sub_141d221c0(*(uint64_u *)&local_278[272], v21 + 56);
                    sub_141a1ffd0(*(uint64_u *)&local_278[264], v21 + 80);
                    sub_141a1ffd0(*(uint64_u *)&local_278[256], v21 + 104);
                    sub_141d221c0(*(uint64_u *)&local_278[248], v21 + 128);
                    sub_141d21c70(*(uint64_u *)&local_278[240], v21 + 152, sub_142d41530);
                    sub_141a1ffd0(*(uint64_u *)&local_278[232], v21 + 176);
                    sub_141d221c0(*(uint64_u *)&local_278[224], v21 + 200);
                    sub_141a1ffd0(*(uint64_u *)&local_278[216], v21 + 224);
                    sub_141a1ffd0(*(uint64_u *)&local_278[208], v21 + 248);
                    sub_141a1ffd0(*(uint64_u *)&local_278[200], v21 + 272);
                    sub_141a1ffd0(*(uint64_u *)&local_278[192], v21 + 296);
                    sub_141d221c0(*(uint64_u *)&local_278[184], v21 + 320);
                    sub_141d221c0(*(uint64_u *)&local_278[176], v21 + 344);
                    sub_141a1ffd0(*(uint64_u *)&local_278[168], v21 + 368);
                    sub_141a1ffd0(*(uint64_u *)&local_278[160], v21 + 392);
                    sub_141d226f0(*(uint64_u *)&local_278[152], v21 + 416);
                    sub_141a1ffd0(*(uint64_u *)&local_278[144], v21 + 440);
                    sub_141a1ffd0(*(uint64_u *)&local_278[136], v21 + 560);
                    sub_141a1ffd0(*(uint64_u *)&local_278[128], v21 + 584);
                    sub_141a1ffd0(*(uint64_u *)&local_278[120], v21 + 608);
                    sub_141a1ffd0(*(uint64_u *)&local_278[112], v21 + 632);
                    sub_141a1ffd0(*(uint64_u *)&local_278[104], v21 + 656);
                    sub_141a1ffd0(*(uint64_u *)&local_278[96], v21 + 680);
                    sub_141d21c70(*(uint64_u *)&local_278[88], v21 + 704, sub_1459e6080);
                    sub_141d22bd0(*(uint64_u *)&local_278[80], v21 + 728);
                    sub_141d21c70(*(uint64_u *)&local_278[72], v21 + 752, sub_1459e6080);
                    sub_141d21c70(*(uint64_u *)&local_278[64], v21 + 776, sub_1459e6080);
                    sub_141a1ffd0(*(uint64_u *)&local_278[56], v21 + 800);
                    sub_141a1ffd0(*(uint64_u *)&local_278[48], v21 + 464);
                    sub_141a1ffd0(v15, v21 + 488);
                    sub_141a1ffd0(v16, v21 + 512);
                    sub_141d226f0(v17, v21 + 536);
                    v20 = *(uint16_u *)&local_278[16];
                }
                v19 = v19 + 1;
                v18 = v18 + 16;
            } while (v19 < v20);
        }
        v22 = *(ptr_u *)&local_278[24];
        if (v22 != NULL) {
            sub_141d21c70((void *)a1 + 824, v22, sub_1459e6080);
            sub_141d23dd0((void *)a1 + 848, *(uint64_u *)&local_278[24] + 24);
        }
        v23 = *(ptr_u *)&local_278[32];
        v1 = *(ptr_u *)&local_278[40];
        if (v23 == NULL) {
            sub_145aaea30(local_278);
            sub_144fb0750(v1);
            return;
        }
        sub_141d238f0((void *)a1 + 872, v23);
        sub_141d23630((void *)a1 + 896, *(uint64_u *)&local_278[32] + 24);
        sub_141d23100((void *)a1 + 920, *(uint64_u *)&local_278[32] + 48);
        if (a1->f0x4c8_8 != 0) {
            a1->f0x4c8_8 = 1;
            sub_145aaea30(local_278);
            sub_144fb0750(v1);
            return;
        }
        v24 = *(ptr_u *)&local_278[32];
        v25 = (void *)a1 + 944;
        v26 = (void *)v24 + 72;
        a1->f0x3d0_32 = v24->f0x68_32;
        *(v256_u *)v25 = *(v256_u *)v26;
        a1->f0x3e0_64 = v24->f0x78_64;
        if (v25 == v26) {
            a1->f0x4c8_8 = 1;
        } else {
            v27 = v24->f0x158_32;
            a1->f0x4c0_32 = v27;
            if (v27 == 0) {
                a1->f0x4c8_8 = 1;
            } else {
                v28 = (int64_t)v27 << 3;
                v29 = 0;
                do {
                    *(uint64_u *)((void *)a1 + v29 + 1000) = *(uint64_u *)((void *)v24 + v29 + 128);
                    v29 = v29 + 8;
                } while (v28 != v29);
                a1->f0x4c8_8 = 1;
            }
        }
    }
    sub_145aaea30(local_278);
    sub_144fb0750(v1);
    return;
}

void sub_141d21c70(struct s_141d21c70_0 *a1, struct s_141d21c70_1 *a2, uint64_t a3)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141d21c70_1 *v3;
    uint32_t v4, v9, v16, v19;
    struct s_141d21c70_32 *v6, *v10, *v13, *v20, *v67;
    uint64_t v7, v8, v11, v12, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    void *v15, *v17, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47, *v48, *v52, *v53,
        *v54, *v55, *v62;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = a3;
    local_78 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (struct s_141d21c70_32 *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b16;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b16;
                    v10 = (void *)v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b16;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 4);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141d21c70_32 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                v10 = (void *)v6 + ((uint32_t)v5 << 4);
                if (v13 == v10 || v13->f0x0_32 != v9) goto L_b16;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                if (a3 == 0) goto continue_b53;
                ((fn_t)a3)(v17, v8 + 8, v10);
                goto continue_b53;
            }
        L_b16:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_7c = v19;
                v20 = (struct s_141d21c70_32 *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (void *)v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v62 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b53:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v66 = a1->f0x10_16;
        if (v66 != 0) {
            v67 = (struct s_141d21c70_32 *)a1->f0x8_64;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d221c0(struct s_141d221c0_0 *a1, struct s_141d221c0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141d221c0_1 *v3;
    uint32_t v4, v9, v16, v19;
    struct s_141d221c0_32 *v6, *v10, *v13, *v20, *v67;
    uint64_t v7, v8, v11, v12, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    void *v15, *v17, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47, *v48, *v52, *v53,
        *v54, *v55, *v62;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (struct s_141d221c0_32 *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 4);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141d221c0_32 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_145965f20)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (struct s_141d221c0_32 *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (void *)v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v62 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v66 = a1->f0x10_16;
        if (v66 != 0) {
            v67 = (struct s_141d221c0_32 *)a1->f0x8_64;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d226f0(struct s_141d226f0_0 *a1, struct s_141d226f0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v58;
    uint128_t v2, v26, v27, v28, v29, v34, v35, v36, v37, v42, v43, v44, v45, v50, v51, v52, v53;
    struct s_141d226f0_1 *v3;
    uint32_t v4, v19;
    void *v6, *v10, *v15, *v17, *v20, *v23, *v24, *v25, *v31, *v32, *v33, *v39, *v40, *v41, *v47, *v48,
        *v49, *v54, *v59;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v16, v18, v21, v22, v30, v38, v46;
    int32_t v55, v57;
    bool v56;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint64_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint64_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint64_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_142d41530)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (uint64_t)v20 + v21;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v22, 0) & 1) != 0) {
                    *(uint64_u *)v22 = 0;
                }
                v23 = (void *)(v22 + 16);
                v24 = (void *)(v22 + 32);
                v25 = (void *)(v22 + 48);
                v26 = v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2);
                v27 = v_eq64x2(v_shuffle64x2((uint128_t)v22, (uint128_t)(uint64_t)v23, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v23 = 0;
                }
                v28 = (uint64_t)v26;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v28, v28, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v24 = 0;
                }
                v29 = v_eq64x2(v26, 0);
                if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v25 = 0;
                }
                v30 = v22 + 64;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v30, 0) & 1) != 0) {
                    *(uint64_u *)v30 = 0;
                }
                v31 = (void *)(v22 + 80);
                v32 = (void *)(v22 + 96);
                v33 = (void *)(v22 + 112);
                v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                v35 = v_eq64x2(v_shuffle64x2((uint128_t)v30, (uint128_t)(uint64_t)v31, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v35, v35, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v31 = 0;
                }
                v36 = (uint64_t)v34;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v36, v36, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v32 = 0;
                }
                v37 = v_eq64x2(v34, 0);
                if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v33 = 0;
                }
                v38 = v22 + 128;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v38, 0) & 1) != 0) {
                    *(uint64_u *)v38 = 0;
                }
                v39 = (void *)(v22 + 144);
                v40 = (void *)(v22 + 160);
                v41 = (void *)(v22 + 176);
                v42 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
                v43 = v_eq64x2(v_shuffle64x2((uint128_t)v38, (uint128_t)(uint64_t)v39, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v39 = 0;
                }
                v44 = (uint64_t)v42;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v44, v44, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v40 = 0;
                }
                v45 = v_eq64x2(v42, 0);
                if (((uint8_t)((v_shuffle32x4(v45, v45, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v41 = 0;
                }
                v46 = v22 + 192;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v46, 0) & 1) != 0) {
                    *(uint64_u *)v46 = 0;
                }
                v47 = (void *)(v22 + 208);
                v48 = (void *)(v22 + 224);
                v49 = (void *)(v22 + 240);
                v50 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
                v51 = v_eq64x2(v_shuffle64x2((uint128_t)v46, (uint128_t)(uint64_t)v47, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v47 = 0;
                }
                v52 = (uint64_t)v50;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v52, v52, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v48 = 0;
                }
                v53 = v_eq64x2(v50, 0);
                if (((uint8_t)((v_shuffle32x4(v53, v53, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v49 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v54 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint64_u *)v54 = *(uint64_u *)v8;
            v17 = v54 + 8;
        continue_b52:
            v55 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v56 = v55 >= v3->f0x10_16;
            v57 = v56 ? 0 : v55;
            v3 = v56 ? NULL : v3;
            v4 = v57;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v58 = a1->f0x10_16;
        if (v58 != 0) {
            v59 = (void *)a1->f0x8_64;
            sub_1403d6fa0(v59, v59 + ((uint32_t)v58 << 4), v58);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d22bd0(struct s_141d22bd0_0 *a1, struct s_141d22bd0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141d22bd0_1 *v3;
    uint32_t v4, v9, v16, v19;
    struct s_141d22bd0_32 *v6, *v10, *v13, *v20, *v67;
    uint64_t v7, v8, v11, v12, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    void *v15, *v17, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47, *v48, *v52, *v53,
        *v54, *v55, *v62;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (struct s_141d22bd0_32 *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 4);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141d22bd0_32 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_1459e6080)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (struct s_141d22bd0_32 *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (void *)v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v62 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v66 = a1->f0x10_16;
        if (v66 != 0) {
            v67 = (struct s_141d22bd0_32 *)a1->f0x8_64;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d23100(struct s_141d23100_0 *a1, struct s_141d23100_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v66;
    uint128_t v2, v24, v29, v36, v40, v44, v49, v56, v60;
    struct s_141d23100_1 *v3;
    uint32_t v4, v9, v16, v19;
    struct s_141d23100_32 *v6, *v10, *v13, *v20, *v67;
    uint64_t v7, v8, v11, v12, v14, v18, v21, v25, v26, v31, v37, v38, v45, v46, v51, v57, v58;
    void *v15, *v17, *v22, *v23, *v27, *v28, *v32, *v33, *v34, *v35, *v42, *v43, *v47, *v48, *v52, *v53,
        *v54, *v55, *v62;
    v256_t v30, v39, v41, v50, v59, v61;
    int32_t v63, v65;
    bool v64;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (struct s_141d23100_32 *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint32_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_32 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 4);
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141d23100_32 *)(v16 < v9 ? (uint64_t)v15 + 16 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || v13->f0x0_32 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_142fecb40)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (struct s_141d23100_32 *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (void *)v20 + v21;
                v23 = v22 + 16;
                v24 = v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2);
                v25 = v_truncsats32to16x4(v_eq64x2(v24, 0));
                v26 = v_truncsats32to16x4((((uint128_t)v25 << 64) | v25) ^ v2);
                if (((uint8_t)v26 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v27 = v22 + 32;
                v28 = v22 + 48;
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v23 = 0;
                }
                v29 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v24), v256(0, 0, 0, 0)));
                v30 = concat256_128(v29, v29);
                v31 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v31 & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v31 >> 16) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v32 = v22 + 96;
                v33 = v22 + 112;
                v34 = v22 + 64;
                v35 = v22 + 80;
                v36 = v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2);
                v37 = v_truncsats32to16x4(v_eq64x2(v36, 0));
                v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v2);
                if (((uint8_t)(v38 >> 32) & 1) != 0) {
                    *(uint32_u *)v34 = 0;
                }
                if (((uint8_t)(v38 >> 48) & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                v39 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2), v36), v256(0, 0, 0, 0));
                v40 = v_truncsats32to16x8(v39);
                v41 = concat256_128(v40, v40);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v32 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v33 = 0;
                }
                v42 = v22 + 128;
                v43 = v22 + 144;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v2);
                if (((uint8_t)v46 & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                v47 = v22 + 160;
                v48 = v22 + 176;
                if (((uint8_t)(v46 >> 16) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v49 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2), v44), v256(0, 0, 0, 0)));
                v50 = concat256_128(v49, v49);
                v51 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v2);
                if (((uint8_t)v51 & 1) != 0) {
                    *(uint32_u *)v47 = 0;
                }
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)v48 = 0;
                }
                v52 = v22 + 192;
                v53 = v22 + 224;
                v54 = v22 + 208;
                v55 = v22 + 240;
                v56 = v_shuffle64x2((uint128_t)(uint64_t)v52, (uint128_t)(uint64_t)v54, 0, 2);
                v57 = v_truncsats32to16x4(v_eq64x2(v56, 0));
                v58 = v_truncsats32to16x4((((uint128_t)v57 << 64) | v57) ^ v2);
                if (((uint8_t)(v58 >> 32) & 1) != 0) {
                    *(uint32_u *)v52 = 0;
                }
                if (((uint8_t)(v58 >> 48) & 1) != 0) {
                    *(uint32_u *)v54 = 0;
                }
                v59 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v53, (uint128_t)(uint64_t)v55, 0, 2), v56), v256(0, 0, 0, 0));
                v60 = v_truncsats32to16x8(v59);
                v61 = concat256_128(v60, v60);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
                    *(uint32_u *)v53 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v59, v59, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v62 = (void *)v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint32_u *)v62 = *(uint32_u *)v8;
            v17 = v62 + 8;
        continue_b52:
            v63 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v64 = v63 >= v3->f0x10_16;
            v65 = v64 ? 0 : v63;
            v3 = v64 ? NULL : v3;
            v4 = v65;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v66 = a1->f0x10_16;
        if (v66 != 0) {
            v67 = (struct s_141d23100_32 *)a1->f0x8_64;
            sub_140a03670(v67, (void *)v67 + ((uint32_t)v66 << 4), v66);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d23630(struct s_141d23630_0 *a1, struct s_141d23630_1 *a2)
{
    uint16_t v1, v6, v33;
    struct s_141d23630_33 *v2;
    struct s_141d23630_1 *v3;
    uint32_t v4, v10, v17, v21;
    void *v5, *v9, *v16, *v18, *v24, *v25, *v26, *v28, *v29;
    struct s_141d23630_34 *v7, *v11, *v14, *v20, *v34;
    uint64_t v8, v12, v13, v15, v19, v22, v23, v27;
    int32_t v30, v32;
    bool v31;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_60 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        local_58 = (uint64_t)a1;
        v3 = a2;
        v4 = 0;
        do {
            v5 = (void *)v3->f0x8_64;
            v6 = a1->f0x10_16;
            v7 = (struct s_141d23630_34 *)a1->f0x8_64;
            v8 = (uint64_t)v4 << 4;
            v9 = v5 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (v11->f0x0_32 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = (void *)v11 + 16;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + (v15 << 4);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = (struct s_141d23630_34 *)(v17 < v10 ? (uint64_t)v16 + 16 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == ((uint32_t)v6 << 4) + (uint64_t)v7 || v14->f0x0_32 != v10) goto L_b15;
                v12 = ((uint64_t)v14 - (uint64_t)v7) >> 4;
            }
            if ((uint32_t)v12 != -1) {
                v18 = (void *)v7 + ((uint64_t)(uint32_t)v12 << 4) + 8;
                goto continue_b37;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v19 = v6;
                v20 = v7;
            } else {
                v21 = (uint64_t)v6 + 16;
                local_50 = (uint64_t)v5;
                local_48 = v8;
                local_64 = v21;
                v20 = (struct s_141d23630_34 *)sub_144d9c140(8, v21 << 4);
                if (v6 != 0) {
                    v22 = (uint32_t)v6 << 4;
                    v23 = 0;
                    do {
                        v24 = (void *)v20 + v23;
                        if (v24 == NULL) goto continue_b24;
                        v25 = (void *)v7 + v23;
                        *(uint32_u *)v24 = *(uint32_u *)v25;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v2->f0x1448_64 == 0) {
                            *(uint64_u *)(v24 + 8) = 0;
                        }
                        *(uint64_u *)(v24 + 8) = *(uint64_u *)(v25 + 8);
                    continue_b24:
                        v23 = v23 + 16;
                    } while (v22 != v23);
                }
                v26 = (void *)v20 + ((uint32_t)v6 << 4);
                v27 = 0;
                do {
                    v28 = v26 + v27;
                    if (v28 == NULL) goto continue_b31;
                    *(uint32_u *)v28 = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v2->f0x1448_64 == 0) {
                        *(uint64_u *)(v28 + 8) = 0;
                    }
                continue_b31:
                    v27 = v27 + 16;
                } while (v27 != 256);
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v21;
                a1->f0x8_64 = (uint64_t)v20;
                v19 = a1->f0x10_16;
            }
            a1->f0x10_16 = v19 + 1;
            v29 = (void *)v20 + ((uint32_t)(uint16_t)v19 << 4);
            *(uint32_u *)v29 = *(uint32_u *)v9;
            v5 = (void *)v3->f0x8_64;
            v18 = v29 + 8;
        continue_b37:
            v30 = v4 + 1;
            *(uint64_u *)v18 = *(uint64_u *)(v5 + v8 + 8);
            v31 = v30 >= v3->f0x10_16;
            v32 = v31 ? 0 : v30;
            v3 = v31 ? NULL : v3;
            v4 = v32;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v33 = a1->f0x10_16;
        if (v33 != 0) {
            v34 = (struct s_141d23630_34 *)a1->f0x8_64;
            sub_142fecbb0(v34, (void *)v34 + ((uint32_t)v33 << 4), v33);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

void sub_141d238f0(struct s_141d238f0_0 *a1, struct s_141d238f0_1 *a2)
{
    uint128_t xmm7;
    uint16_t v1, v5, v58;
    uint128_t v2, v26, v27, v28, v29, v34, v35, v36, v37, v42, v43, v44, v45, v50, v51, v52, v53;
    struct s_141d238f0_1 *v3;
    uint32_t v4, v19;
    void *v6, *v10, *v15, *v17, *v20, *v23, *v24, *v25, *v31, *v32, *v33, *v39, *v40, *v41, *v47, *v48,
        *v49, *v54, *v59;
    uint64_t v7, v8, v9, v11, v12, v13, v14, v16, v18, v21, v22, v30, v38, v46;
    int32_t v55, v57;
    bool v56;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a2->f0x10_16;
    local_70 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = v_eq32x4(xmm7, xmm7);
        v3 = a2;
        v4 = 0;
        do {
            v5 = a1->f0x10_16;
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v4 << 4;
            v8 = v3->f0x8_64 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (*(uint64_u *)v10 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = v10 + 16;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = (uint64_t)v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint64_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = v16 < v9 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v5 << 4) + (uint64_t)v6 || *(uint64_u *)v13 != v9) goto L_b15;
                v11 = (v13 - (uint64_t)v6) >> 4;
            }
            if ((uint32_t)v11 != -1) {
                v17 = v6 + ((uint64_t)(uint32_t)v11 << 4) + 8;
                ((void (*)(FD_ANYARGS))sub_145a53960)(v17, 255);
                goto continue_b52;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
            } else {
                v19 = (uint64_t)v5 + 16;
                local_74 = v19;
                v20 = (void *)sub_144d9c140(8, v19 << 4);
                v21 = (uint32_t)v5 << 4;
                memcpy(v20, v6, v21);
                v22 = (uint64_t)v20 + v21;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v22, 0) & 1) != 0) {
                    *(uint64_u *)v22 = 0;
                }
                v23 = (void *)(v22 + 16);
                v24 = (void *)(v22 + 32);
                v25 = (void *)(v22 + 48);
                v26 = v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2);
                v27 = v_eq64x2(v_shuffle64x2((uint128_t)v22, (uint128_t)(uint64_t)v23, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v23 = 0;
                }
                v28 = (uint64_t)v26;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v28, v28, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v24 = 0;
                }
                v29 = v_eq64x2(v26, 0);
                if (((uint8_t)((v_shuffle32x4(v29, v29, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v25 = 0;
                }
                v30 = v22 + 64;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v30, 0) & 1) != 0) {
                    *(uint64_u *)v30 = 0;
                }
                v31 = (void *)(v22 + 80);
                v32 = (void *)(v22 + 96);
                v33 = (void *)(v22 + 112);
                v34 = v_shuffle64x2((uint128_t)(uint64_t)v32, (uint128_t)(uint64_t)v33, 0, 2);
                v35 = v_eq64x2(v_shuffle64x2((uint128_t)v30, (uint128_t)(uint64_t)v31, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v35, v35, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v31 = 0;
                }
                v36 = (uint64_t)v34;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v36, v36, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v32 = 0;
                }
                v37 = v_eq64x2(v34, 0);
                if (((uint8_t)((v_shuffle32x4(v37, v37, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v33 = 0;
                }
                v38 = v22 + 128;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v38, 0) & 1) != 0) {
                    *(uint64_u *)v38 = 0;
                }
                v39 = (void *)(v22 + 144);
                v40 = (void *)(v22 + 160);
                v41 = (void *)(v22 + 176);
                v42 = v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2);
                v43 = v_eq64x2(v_shuffle64x2((uint128_t)v38, (uint128_t)(uint64_t)v39, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v43, v43, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v39 = 0;
                }
                v44 = (uint64_t)v42;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v44, v44, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v40 = 0;
                }
                v45 = v_eq64x2(v42, 0);
                if (((uint8_t)((v_shuffle32x4(v45, v45, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v41 = 0;
                }
                v46 = v22 + 192;
                if (((uint8_t)~(uint32_t)v_eq64x2((uint128_t)v46, 0) & 1) != 0) {
                    *(uint64_u *)v46 = 0;
                }
                v47 = (void *)(v22 + 208);
                v48 = (void *)(v22 + 224);
                v49 = (void *)(v22 + 240);
                v50 = v_shuffle64x2((uint128_t)(uint64_t)v48, (uint128_t)(uint64_t)v49, 0, 2);
                v51 = v_eq64x2(v_shuffle64x2((uint128_t)v46, (uint128_t)(uint64_t)v47, 0, 2), 0);
                if (((uint8_t)((v_shuffle32x4(v51, v51, 2, 2, 2, 2) ^ v2) >> 32) & 1) != 0) {
                    *(uint64_u *)v47 = 0;
                }
                v52 = (uint64_t)v50;
                if (((uint8_t)((v_eq64x2(v_shuffle64x2(v52, v52, 0, 0), 0) ^ v2) >> 64) & 1) != 0) {
                    *(uint64_u *)v48 = 0;
                }
                v53 = v_eq64x2(v50, 0);
                if (((uint8_t)((v_shuffle32x4(v53, v53, 2, 2, 2, 2) ^ v2) >> 96) & 1) != 0) {
                    *(uint64_u *)v49 = 0;
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v19;
                a1->f0x8_64 = (uint64_t)v20;
                v18 = a1->f0x10_16;
                v6 = v20;
            }
            a1->f0x10_16 = v18 + 1;
            v54 = v6 + ((uint32_t)(uint16_t)v18 << 4);
            *(uint64_u *)v54 = *(uint64_u *)v8;
            v17 = v54 + 8;
        continue_b52:
            v55 = v4 + 1;
            *(uint64_u *)v17 = *(uint64_u *)(v3->f0x8_64 + v7 + 8);
            v56 = v55 >= v3->f0x10_16;
            v57 = v56 ? 0 : v55;
            v3 = v56 ? NULL : v3;
            v4 = v57;
        } while (((v3 != NULL) | (v4 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v58 = a1->f0x10_16;
        if (v58 != 0) {
            v59 = (void *)a1->f0x8_64;
            sub_1403d6fa0(v59, v59 + ((uint32_t)v58 << 4), v58);
        }
        a1->f0x0_8 = 1;
    }
    return;
}

uint64_t sub_141d23dd0(struct s_141d23dd0_0 *a1, struct s_141d23dd0_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v5, v29, v37, v39, v40, v41, v69;
    struct s_141d23dd0_1 *v2;
    uint32_t v3, v20;
    void *v4, *v8, *v15, *v23, *v24, *v25, *v26, *v27, *v32, *v34, *v35, *v36, *v38, *v43, *v49, *v63;
    struct s_141d23dd0_32 *v6, *v10, *v13, *v19, *v70;
    uint64_t v7, v9, v11, v12, v14, v16, v18, v21, v22, v28, v30, v31, v33, v42, v44, v45, v46, v48, v64,
        v65;
    struct s_141d23dd0_33 *v17;
    v256_t v47, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    uint128_t v50, v61, v62;
    int32_t v66, v68;
    bool v67;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[32];

    v1 = a2->f0x10_16;
    local_88 = (uint64_t)a2;
    if (v1 != 0) {
        local_98 = (uint64_t)a1;
        *(v256_u *)local_78 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = a1->f0x10_16;
            v6 = (struct s_141d23dd0_32 *)a1->f0x8_64;
            v7 = (uint64_t)v3 << 5;
            v8 = v4 + v7;
            v9 = *(uint64_u *)v8;
            if (a1->f0x0_8 == 0) {
                if (v5 == 0) goto L_b15;
                v10 = v6;
                v11 = 0;
                while (v10->f0x0_64 != v9) {
                    v11 = v11 + 1;
                    if (v5 == v11) goto L_b15;
                    v10 = (void *)v10 + 32;
                }
            } else {
                if (v5 == 0) goto L_b15;
                v12 = v5;
                v13 = v6;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)v13 + (v14 << 5);
                    v16 = *(uint64_u *)v15;
                    v12 = v16 >= v9 ? v14 : ~v14 + v12;
                    v13 = (struct s_141d23dd0_32 *)(v16 < v9 ? (uint64_t)v15 + 32 : (uint64_t)v13);
                } while ((int64_t)v12 > 0);
                if ((uint64_t)v13 == ((uint32_t)v5 << 5) + (uint64_t)v6 || v13->f0x0_64 != v9) goto L_b15;
                v11 = ((uint64_t)v13 - (uint64_t)v6) >> 5;
            }
            if ((uint32_t)v11 != -1) {
                v17 = (void *)v6 + ((uint64_t)(uint32_t)v11 << 5) + 8;
                goto L_b34;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v5 != a1->f0x12_16) {
                v18 = v5;
                v19 = v6;
            } else {
                v20 = (uint64_t)v5 + 16;
                local_80 = (uint64_t)v2;
                local_8c = v20;
                v19 = (struct s_141d23dd0_32 *)sub_144d9c140(8, v20 << 5);
                if (v5 != 0) {
                    v21 = (uint32_t)v5 << 5;
                    v22 = 0;
                    do {
                        v23 = (void *)v19 + v22;
                        if (v23 != NULL) {
                            v24 = (void *)v6 + v22;
                            *(uint64_u *)v23 = *(uint64_u *)v24;
                            v25 = v24 + 8;
                            *(uint8_t *)(v23 + 8) = *(uint8_t *)v25;
                            v26 = v24 + 16;
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)v26;
                            v27 = v24 + 24;
                            *(uint32_u *)(v23 + 24) = *(uint32_u *)v27;
                            *(uint64_u *)v26 = 0;
                            *(uint32_u *)v27 = 0;
                            *(uint8_t *)v25 = 1;
                        }
                        v22 = v22 + 32;
                    } while (v21 != v22);
                }
                v28 = ((uint32_t)v5 << 5) + (uint64_t)v19;
                if (v19 != NULL) {
                    *(uint64_u *)v28 = 0;
                    *(uint64_u *)(v28 + 16) = 0;
                    *(uint32_u *)(v28 + 24) = 0;
                    *(uint8_t *)(v28 + 8) = 1;
                }
                *(uint64_u *)(v28 + 32) = 0;
                *(uint64_u *)(v28 + 48) = 0;
                *(uint32_u *)(v28 + 56) = 0;
                *(uint8_t *)(v28 + 40) = 1;
                *(uint64_u *)(v28 + 64) = 0;
                *(uint64_u *)(v28 + 80) = 0;
                *(uint32_u *)(v28 + 88) = 0;
                *(uint8_t *)(v28 + 72) = 1;
                *(uint64_u *)(v28 + 96) = 0;
                *(uint64_u *)(v28 + 112) = 0;
                *(uint32_u *)(v28 + 120) = 0;
                *(uint8_t *)(v28 + 104) = 1;
                *(uint64_u *)(v28 + 128) = 0;
                *(uint64_u *)(v28 + 144) = 0;
                *(uint32_u *)(v28 + 152) = 0;
                *(uint8_t *)(v28 + 136) = 1;
                *(uint64_u *)(v28 + 160) = 0;
                *(uint64_u *)(v28 + 176) = 0;
                *(uint32_u *)(v28 + 184) = 0;
                *(uint8_t *)(v28 + 168) = 1;
                *(uint64_u *)(v28 + 192) = 0;
                *(uint64_u *)(v28 + 208) = 0;
                *(uint32_u *)(v28 + 216) = 0;
                *(uint8_t *)(v28 + 200) = 1;
                *(uint64_u *)(v28 + 224) = 0;
                *(uint64_u *)(v28 + 240) = 0;
                *(uint32_u *)(v28 + 248) = 0;
                *(uint8_t *)(v28 + 232) = 1;
                *(uint64_u *)(v28 + 256) = 0;
                *(uint64_u *)(v28 + 272) = 0;
                *(uint32_u *)(v28 + 280) = 0;
                *(uint8_t *)(v28 + 264) = 1;
                *(uint64_u *)(v28 + 288) = 0;
                *(uint64_u *)(v28 + 304) = 0;
                *(uint32_u *)(v28 + 312) = 0;
                *(uint8_t *)(v28 + 296) = 1;
                *(uint64_u *)(v28 + 320) = 0;
                *(uint64_u *)(v28 + 336) = 0;
                *(uint32_u *)(v28 + 344) = 0;
                *(uint8_t *)(v28 + 328) = 1;
                *(uint64_u *)(v28 + 352) = 0;
                *(uint64_u *)(v28 + 368) = 0;
                *(uint32_u *)(v28 + 376) = 0;
                *(uint8_t *)(v28 + 360) = 1;
                *(uint64_u *)(v28 + 384) = 0;
                *(uint64_u *)(v28 + 400) = 0;
                *(uint32_u *)(v28 + 408) = 0;
                *(uint8_t *)(v28 + 392) = 1;
                *(uint64_u *)(v28 + 416) = 0;
                *(uint64_u *)(v28 + 432) = 0;
                *(uint32_u *)(v28 + 440) = 0;
                *(uint8_t *)(v28 + 424) = 1;
                *(uint64_u *)(v28 + 448) = 0;
                *(uint64_u *)(v28 + 464) = 0;
                *(uint32_u *)(v28 + 472) = 0;
                *(uint8_t *)(v28 + 456) = 1;
                *(uint64_u *)(v28 + 480) = 0;
                *(uint64_u *)(v28 + 496) = 0;
                *(uint32_u *)(v28 + 504) = 0;
                *(uint8_t *)(v28 + 488) = 1;
                v29 = a1->f0x12_16;
                if (v29 != 0) {
                    v30 = (uint32_t)v29 << 5;
                    v31 = 0;
                    do {
                        v32 = (void *)v6 + v31;
                        if (*(uint16_u *)(v32 + 26) == 0) goto continue_b28;
                        v33 = *(uint64_u *)(v32 + 16);
                        if (v33 != 0) {
                            sub_144d9c130(v33);
                        }
                    continue_b28:
                        v31 = v31 + 32;
                    } while (v30 != v31);
                }
                if (v6 != NULL) {
                    sub_144d9c130(v6);
                }
                a1->f0x12_16 = v20;
                a1->f0x8_64 = (uint64_t)v19;
                v18 = a1->f0x10_16;
            }
            a1->f0x10_16 = v18 + 1;
            v34 = (void *)v19 + ((uint32_t)(uint16_t)v18 << 5);
            *(uint64_u *)v34 = *(uint64_u *)v8;
            v4 = (void *)v2->f0x8_64;
            v17 = v34 + 8;
        L_b34:
            v35 = v4 + v7;
            v36 = v35 + 8;
            v17->f0x0_8 = *(uint8_t *)v36;
            if (v17 == v36) goto continue_b66;
            v37 = v17->f0x10_16;
            v38 = v35 + 24;
            v39 = *(uint16_u *)v38;
            if (v37 == v39 || v17->f0x12_16 == 0) {
                v40 = v37;
                v41 = v39;
            } else {
                v42 = v17->f0x8_64;
                if (v42 == 0) {
                    v40 = v37;
                    v41 = v39;
                } else {
                    sub_144d9c130(v42);
                    v40 = v17->f0x10_16;
                    v41 = *(uint16_u *)v38;
                }
            }
            if (v40 != v41) {
                v17->f0x10_16 = v41;
                v17->f0x12_16 = v41;
                if (v41 == 0) {
                    v17->f0x8_64 = 0;
                    goto continue_b66;
                }
                v43 = (void *)sub_144d9c140(4, (uint32_t)v41 << 3);
                v44 = (uint64_t)v41 + 0x1fffffffffffffff;
                v45 = v44 & 0x1fffffffffffffff;
                v46 = v45 - ((uint32_t)v44 & 7) + 8;
                v47 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v48 = 0;
                v49 = v43;
                v50 = __clobbered_ymm6h;
                do {
                    v51 = concat256_128(v50, xmm6);
                    v52 = v_eq32x8(v51, v51);
                    v53 = v_shuffle64x4(zext256_64(v48), zext256_64(v48), 0, 0, 0, 0);
                    v54 = v_shuffle64x4(zext256_64((uint64_t)v49), zext256_64((uint64_t)v49), 0, 0, 0, 0);
                    v55 = v_add64x4(v54, *(v256_u *)&g_14615b280);
                    v56 = v_add64x4(v54, *(v256_u *)&g_14615b2a0);
                    v57 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
                    v58 = xor256(v_shuffle64x4(v57, v57, 0, 2, 1, 3), v52);
                    v59 = concat256_128(v_truncsats32to16x8(v_eq64x4(v56, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v55, v256(0, 0, 0, 0))));
                    v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v52);
                    v61 = (((uint128_t)v_truncsats32to16x4(extract128_256(v58, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v58))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60)));
                    if (((uint8_t)v61 & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v55) + 4) = 0;
                    }
                    v62 = v_shuffle32x4(v61, v61, 0, 2, 1, 3);
                    if (((uint8_t)(v62 >> 16) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v55, 64) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 32) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v55, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 48) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v55, 192) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 64) & 1) != 0) {
                        *(uint32_u *)(trunc64_256(v56) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 80) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v56, 64) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 96) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v56, 128) + 4) = 0;
                    }
                    if (((uint8_t)(v62 >> 112) & 1) != 0) {
                        *(uint32_u *)(extract64_256(v56, 192) + 4) = 0;
                    }
                    v48 = v48 + 8;
                    v49 = v49 + 64;
                    xmm6 = trunc128_256(v52);
                    v50 = extract128_256(v52, 128);
                } while (v46 != v48);
                v17->f0x8_64 = (uint64_t)v43;
                v41 = v17->f0x10_16;
                xmm6 = trunc128_256(v52);
            } else {
                v43 = (void *)v17->f0x8_64;
            }
            if (v41 == 0) goto continue_b66;
            v63 = *(ptr_u *)(v35 + 16);
            v64 = (uint32_t)v41 << 3;
            v65 = 0;
            do {
                *(uint64_u *)(v43 + v65) = *(uint64_u *)(v63 + v65);
                v65 = v65 + 8;
            } while (v64 != v65);
        continue_b66:
            v66 = v3 + 1;
            v67 = v66 >= v2->f0x10_16;
            v68 = v67 ? 0 : v66;
            v2 = v67 ? NULL : v2;
            v3 = v68;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v69 = a1->f0x10_16;
        if (v69 != 0) {
            v70 = (struct s_141d23dd0_32 *)a1->f0x8_64;
            a2 = (struct s_141d23dd0_1 *)sub_142fed720(v70, (void *)v70 + ((uint32_t)v69 << 5), v69);
        }
        a1->f0x0_8 = 1;
    }
    return (uint64_t)a2;
}
