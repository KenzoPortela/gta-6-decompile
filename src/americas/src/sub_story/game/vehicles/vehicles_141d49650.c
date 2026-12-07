#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406d6e40.h"
#include "americas/src/sub_story/game/peds/peds_140a03670.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/physics/physics_1412e2bc0.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b991a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145b070e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b07140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b071c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b07310.h"

void sub_141d49650(uint64_t a1)
{
    struct s_14056eb30_0 *v1;
    void *v2, *v11, *v15, *v19, *v23, *v26, *v28, *v34, *v40, *v44, *v46, *v52;
    struct s_14056eb30_0 *v3;
    struct s_14056eb30_0 *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_141d49650_32 *v8, *v13;
    uint64_t v9, v12, v14, v17, v20, v22, v25, v29, v35, v41, v47, v53;
    uint16_t v10, v18, v27, v31, v33, v37, v39, v43, v45, v49, v51, v55;
    struct s_141d49650_33 *v16, *v21;
    struct s_1412e3400_0 *v24;
    struct s_141d49650_35 *v30;
    struct s_140a03670_0 *v32;
    struct s_141d49650_36 *v36;
    struct s_145b07310_0 *v38;
    struct s_141d49650_37 *v42;
    struct s_141d49650_38 *v48;
    struct s_140a03670_0 *v50;
    struct s_141d49650_39 *v54;
    struct s_140a03670_0 *v56;
    uint8_t local_1c8[160];
    uint8_t local_128[272];

    if (*(uint64_u *)&g_14929b300 == 0) {
        return;
    }
    sub_145b070e0(local_1c8);
    memset(local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(local_128, 260, a1);
        a1 = (uint64_t)local_128;
    }
    v1 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v1, a1, "zmt") != 0) {
        v2 = (void *)"zmt";
    } else {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, a1, "meta") != 0) {
            v2 = (void *)"meta";
        } else {
            v4 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v4, a1, "pso.meta") != 0) {
                v2 = (void *)"pso.meta";
            } else {
                v5 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v5, a1, "xml") != 0) {
                    v2 = (void *)"xml";
                } else {
                    v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v6, a1, "json") != 0) {
                        v2 = (void *)"json";
                    } else {
                        v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v7, a1, &g_14678d1bb) == 0) {
                            sub_145b07240(local_1c8);
                            return;
                        }
                        v2 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_145b071c0(a1, v2, local_1c8) != 0) {
        if (*(uint16_u *)&local_1c8[8] != 0) {
            v8 = *(ptr_u *)&g_14929b300;
            v9 = 0;
            do {
                v10 = v8->f0x8_16;
                v11 = *(ptr_u *)local_1c8;
                if (v10 == v8->f0xa_16) {
                    sub_1456cf170(v8, (uint64_t)v10 + 16, v10);
                    v12 = v8->f0x8_16;
                    v13 = *(ptr_u *)&g_14929b300;
                } else {
                    v12 = v10;
                    v13 = v8;
                }
                v14 = *(uint64_u *)(v11 + (v9 << 3));
                v15 = (void *)v8->f0x0_64;
                v9 = v9 + 1;
                v8->f0x8_16 = v12 + 1;
                *(uint64_u *)(v15 + ((uint64_t)(uint16_t)v12 << 3)) = v14;
                v8 = v13;
            } while (v9 < *(uint16_u *)&local_1c8[8]);
        }
        if (*(uint16_u *)&local_1c8[144] != 0) {
            v16 = *(ptr_u *)&g_14929b300;
            v17 = 0;
            do {
                v18 = v16->f0x90_16;
                v19 = *(ptr_u *)&local_1c8[136];
                if (v18 == v16->f0x92_16) {
                    sub_14582c260((void *)v16 + 136, (uint64_t)v18 + 16, v18);
                    v20 = v16->f0x90_16;
                    v21 = *(ptr_u *)&g_14929b300;
                } else {
                    v20 = v18;
                    v21 = v16;
                }
                v22 = *(uint64_u *)(v19 + (v17 << 3));
                v23 = (void *)v16->f0x88_64;
                v17 = v17 + 1;
                v16->f0x90_16 = v20 + 1;
                *(uint64_u *)(v23 + ((uint64_t)(uint16_t)v20 << 3)) = v22;
                v16 = v21;
            } while (v17 < *(uint16_u *)&local_1c8[144]);
        }
        v24 = *(ptr_u *)&local_1c8[152];
        v25 = *(uint64_u *)&g_14929b300 + 152;
        if (*(uint64_u *)v25 != 0) {
            if (v24 != NULL) {
                v26 = (void *)v24 + 64;
                sub_1412e3400((void *)v24 + 96);
                sub_1412e3400(v26);
                sub_1412e3400((void *)v24 + 32);
                sub_1412e3400(v24);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 128);
            }
        } else {
            *(ptr_u *)v25 = v24;
        }
        v27 = *(uint16_u *)&local_1c8[32];
        if (v27 != 0) {
            v28 = *(ptr_u *)&local_1c8[24];
            v29 = ((uint32_t)v27 << 4) + (uint64_t)v28;
            for (;;) {
                sub_141d49bb0(*(uint64_u *)&g_14929b300 + 16, v28, v28 + 8);
                v28 = v28 + 16;
                if ((uint64_t)v28 == v29) break;
            }
        }
        v30 = *(ptr_u *)&g_14929b300;
        if (v30->f0x10_8 == 0) {
            v31 = v30->f0x20_16;
            if (v31 != 0) {
                v32 = (struct s_140a03670_0 *)v30->f0x18_64;
                sub_140a03670(v32, (void *)v32 + ((uint32_t)v31 << 4), v31);
            }
            v30->f0x10_8 = 1;
        }
        v33 = *(uint16_u *)&local_1c8[56];
        if (v33 != 0) {
            v34 = *(ptr_u *)&local_1c8[48];
            v35 = ((uint32_t)v33 << 4) + (uint64_t)v34;
            do {
                sub_145b07140(*(uint64_u *)&g_14929b300 + 40, v34, v34 + 8);
                v34 = v34 + 16;
            } while ((uint64_t)v34 != v35);
        }
        v36 = *(ptr_u *)&g_14929b300;
        if (v36->f0x28_8 == 0) {
            v37 = v36->f0x38_16;
            if (v37 != 0) {
                v38 = (struct s_145b07310_0 *)v36->f0x30_64;
                sub_145b07310(v38, (void *)v38 + ((uint32_t)v37 << 4), v37);
            }
            v36->f0x28_8 = 1;
        }
        v39 = *(uint16_u *)&local_1c8[80];
        if (v39 != 0) {
            v40 = *(ptr_u *)&local_1c8[72];
            v41 = ((uint32_t)v39 << 4) + (uint64_t)v40;
            for (;;) {
                sub_143b991a0(*(uint64_u *)&g_14929b300 + 64, v40, v40 + 8);
                v40 = v40 + 16;
                if ((uint64_t)v40 == v41) break;
            }
        }
        v42 = *(ptr_u *)&g_14929b300;
        if (v42->f0x40_8 == 0) {
            v43 = v42->f0x50_16;
            if (v43 != 0) {
                v44 = (void *)v42->f0x48_64;
                sub_1403d6fa0(v44, v44 + ((uint32_t)v43 << 4), v43);
            }
            v42->f0x40_8 = 1;
        }
        v45 = *(uint16_u *)&local_1c8[128];
        if (v45 != 0) {
            v46 = *(ptr_u *)&local_1c8[120];
            v47 = ((uint32_t)v45 << 4) + (uint64_t)v46;
            for (;;) {
                sub_141d49bb0(*(uint64_u *)&g_14929b300 + 112, v46, v46 + 8);
                v46 = v46 + 16;
                if ((uint64_t)v46 == v47) break;
            }
        }
        v48 = *(ptr_u *)&g_14929b300;
        if (v48->f0x70_8 == 0) {
            v49 = v48->f0x80_16;
            if (v49 != 0) {
                v50 = (struct s_140a03670_0 *)v48->f0x78_64;
                sub_140a03670(v50, (void *)v50 + ((uint32_t)v49 << 4), v49);
            }
            v48->f0x70_8 = 1;
        }
        v51 = *(uint16_u *)&local_1c8[104];
        if (v51 != 0) {
            v52 = *(ptr_u *)&local_1c8[96];
            v53 = ((uint32_t)v51 << 4) + (uint64_t)v52;
            for (;;) {
                sub_141d49bb0(*(uint64_u *)&g_14929b300 + 88, v52, v52 + 8);
                v52 = v52 + 16;
                if ((uint64_t)v52 == v53) break;
            }
        }
        v54 = *(ptr_u *)&g_14929b300;
        if (v54->f0x58_8 == 0) {
            v55 = v54->f0x68_16;
            if (v55 != 0) {
                v56 = (struct s_140a03670_0 *)v54->f0x60_64;
                sub_140a03670(v56, (void *)v56 + ((uint32_t)v55 << 4), v55);
            }
            v54->f0x58_8 = 1;
        }
    }
    sub_145b07240(local_1c8);
    return;
}

void sub_141d49b50(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v3;
    uint8_t v4;
    uint64_t local_10;

    local_10 = (uint64_t)a3;
    if (a1 != a3) {
        sub_144dac8f0(a1, &local_10, a2);
    }
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = (int32_t)strlen(a1);
    }
    v2 = v1;
    for (;;) {
        v3 = v1 - 1;
        if (v1 == 0) break;
        v4 = *(uint8_t *)(a1 + v2 - 1);
        if (v4 == 47 || v4 == 92) break;
        if (v4 == 46) {
            *(uint8_t *)(a1 + v3) = 0;
            break;
        }
        v1 = v3;
        v2 = v3;
    }
    return;
}

void sub_141d49bb0(struct s_141d49bb0_0 *a1, void *a2, void *a3)
{
    uint16_t v1;
    void *v2, *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41, *v61;
    uint64_t v3, v6, v17, v19, v27, v28, v44, v46, v54, v55;
    uint32_t v5;
    uint128_t v15, v16, v18, v20, v22, v26, v30, v33, v42, v43, v45, v47, v49, v53, v57, v60;
    v256_t v21, v23, v24, v25, v29, v31, v32, v48, v50, v51, v52, v56, v58, v59;

    a1->f0x0_8 = 0;
    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != a1->f0x12_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 4);
        v6 = (uint32_t)v1 << 4;
        memcpy(v4, v2, v6);
        v7 = v4 + v6;
        v8 = v7 + 32;
        v9 = v7 + 48;
        v10 = v7 + 16;
        v11 = v7 + 64;
        v12 = v7 + 80;
        v13 = v7 + 96;
        v14 = v7 + 112;
        v15 = v_shuffle64x2((uint128_t)(uint64_t)v7, (uint128_t)(uint64_t)v10, 0, 2);
        v16 = v_eq64x2(v15, 0);
        v17 = v_truncsats32to16x4(v16);
        v18 = v_eq32x4(v16, v16);
        v19 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v18);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)v7 = 0;
        }
        v20 = v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2);
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)v10 = 0;
        }
        v21 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v8, (uint128_t)(uint64_t)v9, 0, 2), v15);
        v22 = v_truncsats32to16x8(v_eq64x4(v21, v256(0, 0, 0, 0)));
        v23 = concat256_128(v_truncsats32to16x8(v21), v22);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v18) & 1) != 0) {
            *(uint32_u *)v8 = 0;
        }
        v24 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v20);
        v25 = concat256_128(v_truncsats32to16x8(v24), v22);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), 128) ^ v18) >> 16) & 1) != 0) {
            *(uint32_u *)v9 = 0;
        }
        v26 = v_eq64x2(v20, 0);
        v27 = v_truncsats32to16x4(v26);
        v28 = v_truncsats32to16x4((((uint128_t)v27 << 64) | v27) ^ v_eq32x4(v26, v26));
        if (((uint8_t)(v28 >> 32) & 1) != 0) {
            *(uint32_u *)v11 = 0;
        }
        if (((uint8_t)(v28 >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0;
        }
        v29 = v_eq64x4(v24, v256(0, 0, 0, 0));
        v30 = v_truncsats32to16x8(v29);
        v31 = concat256_128(v30, v30);
        v32 = v_shuffle64x4(v31, v31, 0, 2, 1, 3);
        v33 = v_eq32x4(trunc128_256(v32), trunc128_256(v32));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v32, 128) ^ v33) >> 32) & 1) != 0) {
            *(uint32_u *)v13 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v29, v29, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v33) >> 48) & 1) != 0) {
            *(uint32_u *)v14 = 0;
        }
        v34 = v7 + 160;
        v35 = v7 + 176;
        v36 = v7 + 128;
        v37 = v7 + 144;
        v38 = v7 + 192;
        v39 = v7 + 208;
        v40 = v7 + 224;
        v41 = v7 + 240;
        v42 = v_shuffle64x2((uint128_t)(uint64_t)v36, (uint128_t)(uint64_t)v37, 0, 2);
        v43 = v_eq64x2(v42, 0);
        v44 = v_truncsats32to16x4(v43);
        v45 = v_eq32x4(v43, v43);
        v46 = v_truncsats32to16x4((((uint128_t)v44 << 64) | v44) ^ v45);
        if (((uint8_t)v46 & 1) != 0) {
            *(uint32_u *)v36 = 0;
        }
        v47 = v_shuffle64x2((uint128_t)(uint64_t)v38, (uint128_t)(uint64_t)v39, 0, 2);
        if (((uint8_t)(v46 >> 16) & 1) != 0) {
            *(uint32_u *)v37 = 0;
        }
        v48 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v34, (uint128_t)(uint64_t)v35, 0, 2), v42);
        v49 = v_truncsats32to16x8(v_eq64x4(v48, v256(0, 0, 0, 0)));
        v50 = concat256_128(v_truncsats32to16x8(v48), v49);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), 128) ^ v45) & 1) != 0) {
            *(uint32_u *)v34 = 0;
        }
        v51 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2), v47);
        v52 = concat256_128(v_truncsats32to16x8(v51), v49);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v45) >> 16) & 1) != 0) {
            *(uint32_u *)v35 = 0;
        }
        v53 = v_eq64x2(v47, 0);
        v54 = v_truncsats32to16x4(v53);
        v55 = v_truncsats32to16x4((((uint128_t)v54 << 64) | v54) ^ v_eq32x4(v53, v53));
        if (((uint8_t)(v55 >> 32) & 1) != 0) {
            *(uint32_u *)v38 = 0;
        }
        if (((uint8_t)(v55 >> 48) & 1) != 0) {
            *(uint32_u *)v39 = 0;
        }
        v56 = v_eq64x4(v51, v256(0, 0, 0, 0));
        v57 = v_truncsats32to16x8(v56);
        v58 = concat256_128(v57, v57);
        v59 = v_shuffle64x4(v58, v58, 0, 2, 1, 3);
        v60 = v_eq32x4(trunc128_256(v59), trunc128_256(v59));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v59, 128) ^ v60) >> 32) & 1) != 0) {
            *(uint32_u *)v40 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v56, v56, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v60) >> 48) & 1) != 0) {
            *(uint32_u *)v41 = 0;
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x12_16 = v5;
        a1->f0x8_64 = (uint64_t)v4;
        v3 = a1->f0x10_16;
    }
    a1->f0x10_16 = v3 + 1;
    v61 = v4 + ((uint32_t)(uint16_t)v3 << 4);
    *(uint32_u *)v61 = *(uint32_u *)a2;
    *(uint64_u *)(v61 + 8) = *(uint64_u *)a3;
    return;
}
