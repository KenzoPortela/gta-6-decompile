#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c0c590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_1409ac2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ff40.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_14115b220.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a4c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a52c0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14192ce10.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_141dfada0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb0990.h"
#include "americas/src/sub_story/game/audio/audio_143b4b230.h"
#include "americas/src/sub_story/game/camera/camera_143b6a750.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/script/script_144c0cf30.h"
#include "americas/src/sub_story/game/script/script_144c0cff0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145f18a20.h"

uint64_t sub_144c0c590(struct s_144c0c590_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v16, v33, v51, v53, v54, v61;
    uint8_t v6, v7, v47, v56;
    struct s_144c0c590_32 *v12;
    uint32_t v13, v14, v17, v19, v21, v28, v29, v30, v31, v34, v36, v38, v45, v46, v52, v55, v60;
    bool v15, v18, v23, v27, v32, v35, v40, v44;
    int64_t v20, v22, v24, v25, v26, v37, v39, v41, v42, v43;
    struct s_144c0c590_33 *v48;
    void *v49, *v62, *v64;
    struct s_14115b220_0 *v50;
    v256_t v57;
    uint128_t v58, v59;
    struct s_1450cb0e0_0 *v63;
    uint8_t local_3cf;
    uint8_t local_3ce;
    uint8_t local_3cd[5];
    uint32_t local_3c8;
    uint32_t local_3c4;
    uint8_t local_3c0[24];
    uint8_t local_3a8[56];
    uint32_t local_36c;
    uint8_t local_368[17];
    uint64_t local_350;
    uint128_t local_348;
    uint8_t local_338[280];
    uint8_t local_208[41];
    uint8_t local_1c8[21];
    uint8_t local_1a8[26];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[64];
    uint8_t local_c8[120];

    v1 = a8;
    local_350 = a7;
    sub_14192d3c0(local_3c0, &local_350, v1);
    v2 = sub_1401a3430(a2);
    if (v2 == 0) {
        v3 = (uint64_t)local_3a8;
        v4 = (uint64_t)local_3a8;
    } else {
        v5 = *(uint64_u *)v2;
        *(uint64_u *)&local_3a8[48] = v2;
        local_3c4 = 0x3fffff;
        if (sub_1400bf810(v5, &local_3c4, 0) == 0) {
            v3 = (uint64_t)local_3a8;
            v4 = (uint64_t)local_3a8;
        } else {
            v6 = a5;
            if (*(uint8_t *)&g_14aa552d0 == 0) {
                v7 = a6;
                local_348 = *(uint128_u *)a1;
                sub_144c0cc00(local_338, &local_348, v5, a3, a4, v6, v7);
                if (*(uint128_t *)local_338 != 0) {
                    sub_141f7b090(local_3a8, local_338);
                    v8 = *(uint64_u *)&local_3c0[16];
                    goto L_b48;
                }
                v3 = (uint64_t)local_3a8;
                v4 = (uint64_t)local_3a8;
            } else {
                v9 = a1->f0x0_64;
                v10 = a1->f0x8_64;
                *(uint64_u *)local_338 = v9;
                *(uint64_u *)&local_338[8] = v10;
                if (v9 == 0) {
                    v3 = (uint64_t)local_3a8;
                    v4 = (uint64_t)local_3a8;
                } else {
                    v11 = sub_140d35050(local_338);
                    *(uint64_u *)&local_3a8[40] = v11;
                    if (v11 != 0) {
                        v12 = *(ptr_u *)&g_14aad3cd0;
                        *(uint64_u *)&local_3a8[32] = v5;
                        *(uint32_u *)&local_3cd[1] = a3;
                        local_3ce = a4;
                        local_3cf = a4;
                        v13 = v12->f0x0_32;
                        for (;;) {
                        continue_b6:
                            if ((v13 & 0x1ff0000) == 0) {
                                v14 = atomic_cas32((uint64_t)v12, v13, v13 + 1);
                                v15 = v13 == v14;
                                if (v13 == v14) break;
                                v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                            } else {
                                v16 = v13;
                                v17 = atomic_cas32((uint64_t)v12, v13, v13 + 256);
                                v18 = v13 == v17;
                                if (v13 != v17) {
                                    v13 = v18 ? v16 : (uint64_t)v17;
                                    continue;
                                }
                                v19 = ((uint32_t)v12->f0x8_64 >> 7) & 0xffffff;
                                v20 = v12->f0x8_64;
                                v21 = v19;
                                while (v21 != 0) {
                                    if (v20 < 4294967296) {
                                        pause();
                                        v20 = v12->f0x8_64;
                                    } else {
                                        v22 = atomic_cas64((uint64_t)&v12->f0x8_64, (uint64_t)v20, (uint64_t)(v20 + -4294967296));
                                        v23 = v20 == v22;
                                        v24 = v23 ? v20 : v22;
                                        if (v20 == v24) {
                                            v13 = v16;
                                            goto continue_b6;
                                        }
                                        v20 = v24;
                                    }
                                    v21 = v21 - 1;
                                }
                                v25 = v12->f0x8_64;
                                do {
                                    *(uint64_u *)local_338 = v25;
                                    for (; v25 <= 4294967295; v25 = *(uint64_u *)local_338) {
                                        if ((uint8_t)sub_140006180((void *)v12 + 8, 1, local_338) != 0) {
                                            v13 = v16;
                                            goto continue_b6;
                                        }
                                    }
                                    v26 = atomic_cas64((uint64_t)&v12->f0x8_64, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                    v27 = v25 == v26;
                                    v25 = v27 ? v25 : v26;
                                } while (*(uint64_u *)local_338 != (uint64_t)v25);
                                v13 = v16;
                            }
                        }
                        v28 = v12->f0x18_32;
                        v29 = v12->f0x1c_32;
                        sub_140323580(v12);
                        if (v28 == v29) {
                            sub_143b4b230(v12);
                            v30 = v12->f0x0_32;
                            for (;;) {
                            continue_b26:
                                if ((v30 & 0x1ff0000) == 0) {
                                    v31 = atomic_cas32((uint64_t)v12, v30, v30 + 1);
                                    v32 = v30 == v31;
                                    if (v30 == v31) break;
                                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                                } else {
                                    v33 = v30;
                                    v34 = atomic_cas32((uint64_t)v12, v30, v30 + 256);
                                    v35 = v30 == v34;
                                    if (v30 != v34) {
                                        v30 = v35 ? v33 : (uint64_t)v34;
                                        continue;
                                    }
                                    v36 = ((uint32_t)v12->f0x8_64 >> 7) & 0xffffff;
                                    v37 = v12->f0x8_64;
                                    v38 = v36;
                                    while (v38 != 0) {
                                        if (v37 < 4294967296) {
                                            pause();
                                            v37 = v12->f0x8_64;
                                        } else {
                                            v39 = atomic_cas64((uint64_t)&v12->f0x8_64, (uint64_t)v37, (uint64_t)(v37 + -4294967296));
                                            v40 = v37 == v39;
                                            v41 = v40 ? v37 : v39;
                                            if (v37 == v41) {
                                                v30 = v33;
                                                goto continue_b26;
                                            }
                                            v37 = v41;
                                        }
                                        v38 = v38 - 1;
                                    }
                                    v42 = v12->f0x8_64;
                                    do {
                                        *(uint64_u *)local_338 = v42;
                                        for (; v42 <= 4294967295; v42 = *(uint64_u *)local_338) {
                                            if ((uint8_t)sub_140006180((void *)v12 + 8, 1, local_338) != 0) {
                                                v30 = v33;
                                                goto continue_b26;
                                            }
                                        }
                                        v43 = atomic_cas64((uint64_t)&v12->f0x8_64, (uint64_t)v42, (uint64_t)(v42 + -4294967296));
                                        v44 = v42 == v43;
                                        v42 = v44 ? v42 : v43;
                                    } while (*(uint64_u *)local_338 != (uint64_t)v42);
                                    v30 = v33;
                                }
                            }
                            v45 = v12->f0x18_32;
                            v46 = v12->f0x1c_32;
                            sub_140323580(v12);
                            if (v45 == v46) {
                                v3 = (uint64_t)local_3a8;
                                v4 = (uint64_t)local_3a8;
                                goto L_b45;
                            }
                        }
                        v47 = local_3ce & a5;
                        sub_144f61e80(&local_36c);
                        v48 = (struct s_144c0c590_33 *)sub_144f61f30(local_36c);
                        v49 = *(ptr_u *)&local_3a8[40];
                        v50 = *(ptr_u *)&local_3a8[48];
                        v51 = *(uint64_u *)&local_3a8[32];
                        v52 = v48->f0x348_32;
                        *(uint128_t *)local_c8 = 0;
                        *(uint32_u *)&local_c8[24] = 0xffffffff;
                        *(uint64_u *)&local_c8[72] = 0;
                        *(uint32_u *)&local_c8[80] = 0;
                        *(v256_u *)&local_c8[28] = v256(0, 0, 0, 0);
                        *(uint64_u *)&local_c8[60] = 0;
                        *(uint64_u *)&local_c8[88] = 0;
                        *(uint8_t *)&local_c8[96] = 0;
                        *(uint128_u *)&local_c8[104] = 0;
                        *(ptr_u *)&local_c8[16] = v49;
                        *(uint32_u *)&local_c8[97] = 1;
                        v53 = sub_14115b220(v50, v51, local_c8);
                        if (v53 == 0) {
                            v54 = 0;
                        } else {
                            v54 = *(uint64_u *)v53;
                        }
                        v55 = *(uint32_u *)&local_3cd[1];
                        v56 = local_3cf;
                        *(uint128_t *)local_1a8 = *(uint128_u *)a1;
                        *(uint32_u *)&local_1a8[16] = v55;
                        *(uint32_u *)&local_1a8[20] = v52;
                        *(uint8_t *)&local_1a8[24] = v47;
                        *(uint8_t *)&local_1a8[25] = v56;
                        *(uint128_t *)local_1c8 = *(uint128_u *)a1;
                        *(uint32_u *)&local_1c8[16] = v52;
                        *(uint8_t *)&local_1c8[20] = v47;
                        v57 = *(v256_u *)(v49 + 64);
                        *(v256_u *)&local_108[16] = *(v256_u *)(v49 + 80);
                        *(v256_u *)local_108 = v57;
                        v58 = *(uint128_t *)(v49 + 112);
                        v59 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v58, v58, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_shuffle64x2(v59, v59, 1, 3), 0x4200000042000000, v58);
                        sub_1409ac2e0(local_338, &local_3c4, local_108);
                        *(ptr_u *)local_128 = local_1c8;
                        *(ptr_u *)&local_128[8] = (void *)sub_144c0cf30;
                        *(ptr_u *)&local_128[16] = (void *)sub_141b7b630;
                        *(uint16_u *)local_338 = 1;
                        *(uint32_u *)&local_338[4] = 7;
                        *(uint8_t *)&local_338[8] = 6;
                        *(uint8_t *)&local_338[96] = v56;
                        *(uint8_t *)&local_338[97] = 1;
                        *(uint8_t *)&local_338[100] = 1;
                        *(uint8_t *)&local_338[105] = 1;
                        *(uint8_t *)&local_338[109] = 1;
                        *(uint64_u *)&local_338[152] = v54;
                        *(uint32_u *)&local_338[160] = a2;
                        *(v256_u *)local_188 = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_208[36] = v52;
                        *(uint8_t *)&local_208[40] = v47;
                        *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                        *(ptr_u *)local_168 = local_1a8;
                        *(ptr_u *)local_148 = local_3cd;
                        *(ptr_u *)&local_148[8] = (void *)sub_144bed860;
                        *(ptr_u *)&local_148[16] = (void *)sub_140004380;
                        *(ptr_u *)&local_148[24] = (void *)sub_145955790;
                        *(ptr_u *)&local_168[8] = (void *)sub_144c0cff0;
                        *(ptr_u *)&local_168[16] = (void *)sub_145f18a20;
                        *(ptr_u *)&local_168[24] = (void *)sub_145955790;
                        v60 = (uint32_t)sub_140c4ff40(local_168, local_148, local_128, local_338, 1, local_188);
                        local_3c8 = v60;
                        if (v60 == -1) {
                            if ((uint8_t)sub_1413a4ce0(local_3a8) == 0) {
                                sub_1413a52c0(local_3a8, 7);
                            }
                        } else {
                            sub_141dfada0(*(uint64_u *)&g_14aad3cd0 + 96, local_368, &local_3c8);
                            if (*(uint8_t *)&local_368[16] == 1) {
                                v61 = *(uint64_u *)local_368 + (uint64_t)*(uint32_u *)&local_368[12] * 40;
                                v62 = (void *)(v61 + 8);
                                *(uint8_t *)(v61 + 16) = 0;
                                *(uint64_u *)v62 = 0;
                                *(uint128_u *)(v61 + 24) = 0;
                                sub_14192d780(v62, local_3a8);
                            }
                        }
                        v8 = *(uint64_u *)&local_3c0[16];
                        v63 = *(ptr_u *)local_208;
                        if (v63 != NULL) {
                            sub_1450cb0e0(v63, local_208);
                        }
                        *(uint64_u *)local_208 = 0;
                        v64 = *(ptr_u *)&local_338[272];
                        if (v64 == NULL) goto L_b48;
                        VCALL(v64, 2)(v64);
                        goto L_b48;
                    }
                    v3 = (uint64_t)local_3a8;
                    v4 = (uint64_t)local_3a8;
                }
            }
        }
    }
L_b45:
    if ((uint8_t)sub_1413a4ce0(v3) != 0) {
        v8 = *(uint64_u *)&local_3c0[16];
    } else {
        sub_1413a52c0(v4, 7);
        v8 = *(uint64_u *)&local_3c0[16];
    }
L_b48:
    sub_140d95680(local_3a8);
    if (*(uint64_u *)local_3c0 != 0) {
        sub_145171ef0(*(uint32_u *)&local_3c0[8]);
    }
    return v8;
}

void sub_144c0cc00(struct s_1402a6520_1 *a1, struct s_144c0cc00_1 *a2, uint64_t a3, int32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1, v2, v11, v15, v17, v19, v20, v23, v24, v26, v27;
    struct s_144c0cc00_32 *v3;
    uint32_t v4, v5, v21;
    int32_t v6;
    struct s_144c0cc00_33 *v7;
    v256_t v8;
    uint8_t v9, v10;
    uint128_t v12, v13;
    struct s_14128ac60_0 *v14;
    struct s_144c0cc00_34 *v16;
    struct s_141628870_0 *v18, *v25;
    struct s_144c0cc00_35 *v22;
    struct s_1450cb0e0_0 *v28;
    void *v29;
    uint8_t local_208[8];
    uint32_t local_1ec;
    uint8_t local_1e8[280];
    uint64_t local_b8;
    uint8_t local_78[64];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_1e8 = v1;
    *(uint64_u *)&local_1e8[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144c0cc00_32 *)sub_140d35050(local_1e8);
    }
    local_1ec = 0x3fffff;
    sub_1400bf810(a3, &local_1ec, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = local_1ec;
    v5 = v4 & 0x3fffff;
    if (v5 == 0x3fffff) {
        return;
    }
    v6 = a4 + 1;
    if (a4 >= -1) {
        v7 = (struct s_144c0cc00_33 *)sub_144eb3780(v3->f0x9c_32);
        if (v6 >= (int32_t)sub_144db6280(v7->f0x8_64)) {
            return;
        }
        if (sub_144db6390((void *)v7 + 64, (uint32_t)v6) != 0) {
            return;
        }
    }
    if (sub_144e929d0(v4) == 0) {
        return;
    }
    if ((uint8_t)sub_144f16110(v4) == 0) {
        return;
    }
    v8 = *(v256_u *)((void *)v3 + 64);
    v9 = a7;
    v10 = a5;
    v11 = ((uint64_t)v4 & 0xffffffffffffff00) | v10;
    *(v256_u *)&local_78[16] = *(v256_u *)((void *)v3 + 80);
    *(v256_u *)local_78 = v8;
    v12 = *(uint128_t *)((void *)v3 + 112);
    *(uint8_t *)&g_14aa552c8 = v9;
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_78[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    sub_1409ac2e0(local_1e8, &local_1ec, local_78);
    *(uint16_u *)local_1e8 = 1;
    *(uint32_u *)&local_1e8[4] = 7;
    *(uint16_u *)&local_1e8[8] = 6;
    *(uint8_t *)&local_1e8[96] = v10;
    *(uint8_t *)&local_1e8[100] = 1;
    *(uint8_t *)&local_1e8[105] = 1;
    v14 = (struct s_14128ac60_0 *)sub_143b6a750(local_1e8);
    *(uint8_t *)&g_14aa552c8 = 0;
    if (v14 != NULL) {
        v15 = ((uint64_t)v5 & 0xffffffffffffff00) | a6;
        sub_14128ac60(v14, 0, 0);
        sub_1402a6520(v14, a1, 2);
        sub_140cb5900(v14, v15, v11, 0, 0, 0);
        v16 = (struct s_144c0cc00_34 *)sub_144eb3780(v3->f0x9c_32);
        if (v16 != NULL) {
            if (a4 == -2) {
                v17 = sub_1411f9eb0((void *)v16 + 64, 1, 1, 0, 0);
                if ((int32_t)v17 < (int32_t)sub_144db6280(v16->f0x8_64)) {
                    v18 = (struct s_141628870_0 *)sub_141b61240(v14);
                    if (v18 != NULL) {
                        v19 = v16->f0x8_64;
                        v20 = sub_144db6280(v19);
                        v21 = 0;
                        for (;;) {
                            if ((uint32_t)v20 == v21) break;
                            if (v21 == (uint32_t)(int8_t)v16->f0x40_8) goto continue_b31;
                            v22 = (struct s_144c0cc00_35 *)sub_145305110(v19, v21);
                            if (v22 != NULL && (v22->f0x31_8 & 8) != 0) goto continue_b31;
                            if (sub_144db6390((void *)v16 + 64, v21) != 0) goto continue_b31;
                            *(uint32_u *)local_208 = 0xbf800000;
                            v23 = v21;
                            v24 = 16;
                            sub_141628870(v18, v3, v23, v24, *(uint64_u *)local_208);
                            break;
                        continue_b31:
                            v21 = v21 + 1;
                        }
                    }
                }
            } else if ((uint8_t)sub_1451edeb0(v16->f0x8_64, (uint32_t)v6) != 0) {
                if (sub_144db6390((void *)v16 + 64, (uint32_t)v6) == 0) {
                    v25 = (struct s_141628870_0 *)sub_141b61240(v14);
                    if (v25 != NULL) {
                        *(uint32_u *)local_208 = 0xbf800000;
                        v26 = (uint32_t)v6;
                        v27 = 16;
                        sub_141628870(v25, v3, v26, v27, *(uint64_u *)local_208);
                    }
                }
            }
        }
    }
    v28 = (struct s_1450cb0e0_0 *)local_b8;
    if (v28 != NULL) {
        sub_1450cb0e0(v28, &local_b8);
    }
    local_b8 = 0;
    v29 = *(ptr_u *)&local_1e8[272];
    if (v29 != NULL) {
        VCALL(v29, 2)(v29);
    }
    return;
}
