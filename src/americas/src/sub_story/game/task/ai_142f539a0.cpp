#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142f539a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc860.h"
#include "americas/src/sub_story/game/task/ai_140d767e0.h"
#include "americas/src/sub_story/game/peds/peds_140e81040.h"
#include "americas/src/sub_story/game/peds/peds_140e810f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146400.h"
#include "americas/src/sub_story/game/task/ai_1412f0ce0.h"
#include "americas/src/sub_story/game/network/network_141498e30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141761b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179ded0.h"
#include "americas/src/sub_story/game/network/network_1417cb6d0.h"
#include "americas/src/sub_story/game/text/text_14195b080.h"
#include "americas/src/sub_story/game/text/text_141be68f0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/stats/stats_1426a4b60.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142aaa9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee7970.h"
#include "americas/src/sub_story/game/network/network_142f55700.h"
#include "americas/src/sub_story/game/network/network_142f55dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_145430280.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_14571cf20.h"
#include "americas/src/sub_story/game/task/ai_145919330.h"
#include "americas/src/sub_story/game/scene/scene_14591c270.h"
#include "americas/src/sub_story/game/network/network_145948e30.h"
#include "americas/src/sub_story/game/network/network_145b84800.h"
#include "americas/src/sub_story/game/task/ai_145ca3af0.h"
#include "americas/src/sub_story/game/network/network_145d22850.h"
#include "americas/src/sub_story/game/network/network_145d22860.h"

int32_t sub_142f539a0(struct s_142f539a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v6, v7, v9, v11;
    struct s_142f539a0_32 *v5;
    struct s_142f539a0_33 *v8;
    bool v10;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(8100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_142f539a0_32 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x149c_32;
    if (v6 != 0) {
        if (v6 - 1 <= 3) {
            return 0;
        }
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), &local_38, 0, 0)) != 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
    } else {
        v7 = v4;
    }
    v8 = (struct s_142f539a0_33 *)sub_144dd7540(v7);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        v10 = v8->f0x898_64 != 0;
        if ((v9 >> 20) & 1 || (((uint8_t)v9 >> 5) & v10) != 0) {
            return 0;
        }
    }
    v11 = (uint32_t)sub_142f53aa0(a1, &local_38);
    return v11;
}

int8_t sub_142f53aa0(struct s_145430280_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v3, v6;
    float v4, v10;
    struct s_142f53aa0_32 *v5;
    uint128_t v7, v8, v9;
    uint8_t local_268[32];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_200[388];

    *(uint32_u *)&local_200[384] = 0;
    sub_145430280(a1, ((uint64_t)(local_200)));
    v1 = *(uint32_u *)&local_200[384];
    if (v1 < 1) {
        return 0;
    }
    v2 = (uint32_t)(v1 < 3 ? v1 : 3);
    v3 = 0;
    v4 = 3.4028235e38f;
    do {
        v5 = ((struct s_1426a5900_32 *)(*(ptr_u *)(local_268 + (v3 << 3) + 104)));
        if (v5 == NULL || v5->f0x30_8 != 2) goto continue_b8;
        v6 = sub_14506c670(((struct s_14006bfa0_0 *)(v5->f0x20_64)), v5->f0x9c_32);
        if ((uint8_t)v6 == 0) goto continue_b8;
        local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_238, &local_218);
        local_248 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_248, &local_228);
        v7 = v_fsub32x4(local_218, local_228);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        if (v4 > v10) {
            *(ptr_u *)a2 = v5;
            v4 = v10;
        }
        if (25.0f > v10) {
            return 1;
        }
    continue_b8:
        v3 = v3 + 1;
    } while (v2 != v3);
    return 0;
}

void sub_142f53bf0(struct s_142f53bf0_0 *a1)
{
    struct s_142f53bf0_33 *v1;
    struct s_142f53bf0_34 *v2;
    struct s_142f53bf0_35 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_142f53bf0_36 *v6;
    struct s_142f53bf0_37 *v8;
    struct s_140fbd490_0 *v9;
    struct s_141498e30_1 *v10;
    uint64_t v11;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = (struct s_142f53bf0_33 *)a1->f0x0_64;
    v2 = (struct s_142f53bf0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v3 = (struct s_142f53bf0_35 *)sub_1451ad2b0(v1->f0x2a78_32);
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v4;
    v8 = (struct s_142f53bf0_37 *)v2->f0x1888_64;
    if (v8 != NULL && (int32_t)v8->f0x1c98_32 >= 2) {
        *(uint32_u *)&local_c8[16] = 0xa03dcab0;
        *(uint8_t *)&local_c8[172] = 1;
        v9 = (struct s_140fbd490_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v9 != NULL) {
            if ((uint32_t)sub_140fbd490(v9, ((struct s_1400010f0_32 *)(local_1e8))) - 75 <= 4) {
                v1->f0xb271_8 = v1->f0xb271_8 | 1;
            }
        }
    }
    if ((v1->f0xb271_8 & 1) == 0) {
        v10 = (struct s_141498e30_1 *)sub_1451ad2b0(v1->f0x2a78_32);
        if ((uint8_t)sub_141498e30(((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), v10, 0, 0, 1) != 0) {
            v1->f0xb271_8 = v1->f0xb271_8 | 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v11 = *(uint64_u *)&local_1e8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void sub_142f53d50(struct s_142f53d50_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v8, *v13, *v22, *v29, *v31, *v35, *v39, *v46, *v49, *v52, *v53, *v58, *v60, *v64;
    int64_t v3;
    uint32_t v4, v5, v6, v7, v9, v11, v12, v15, v19, v20, v23, v24, v25, v27, v28, v30, v32, v34, v36,
        v37, v38, v40, v41, v42, v43, v44, v45, v47, v48, v50, v51, v54, v55, v56, v57, v59, v61, v62,
        v63, v65, v66, v67, v68;
    uint64_t v10, v14, v16, v17, v18, v21, v26, v33;

    v1 = ((char *)(a3)) - 4;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 2;
    if (v3 < 41) {
        v4 = *(uint32_u *)a2;
        v5 = *(uint32_u *)v2;
        if ((uint8_t)sub_145b84800(v5, v4) == 0) {
            v6 = v5;
        } else {
            *(uint32_u *)v2 = v4;
            *(uint32_u *)a2 = v5;
            v6 = *(uint32_u *)v2;
        }
        v7 = *(uint32_u *)v1;
        if ((uint8_t)sub_145b84800(v7, v6) == 0) {
            v8 = v2;
            goto L_b23;
        }
        *(uint32_u *)v1 = v6;
        *(uint32_u *)v2 = v7;
        v9 = *(uint32_u *)a2;
        v10 = sub_145b84800(v7, v9);
        v11 = v9;
        v12 = v7;
        v13 = a2;
    } else {
        v14 = v3 + 1;
        v15 = *(uint32_u *)a2;
        v16 = v14 >> 3;
        v17 = v16 << 2;
        v13 = ((char *)(a2)) + v17;
        v18 = v16 << 1;
        v19 = *(uint32_u *)v13;
        if ((uint8_t)sub_145b84800(v19, v15) == 0) {
            v20 = v19;
        } else {
            *(uint32_u *)v13 = v15;
            *(uint32_u *)a2 = v19;
            v20 = *(uint32_u *)v13;
        }
        v21 = v14 & 0xfffffffffffffff8;
        v22 = ((char *)(a2)) + v21;
        v23 = *(uint32_u *)v22;
        if ((uint8_t)sub_145b84800(v23, v20) != 0) {
            *(uint32_u *)v22 = v20;
            *(uint32_u *)v13 = v23;
            v24 = *(uint32_u *)a2;
            if ((uint8_t)sub_145b84800(v23, v24) != 0) {
                *(uint32_u *)v13 = v24;
                *(uint32_u *)a2 = v23;
            }
        }
        v25 = *(uint32_u *)v2;
        v26 = -v16;
        v27 = *(uint32_u *)(((char *)(v2)) - v17);
        if ((uint8_t)sub_145b84800(v25, v27) == 0) {
            v28 = v25;
        } else {
            *(uint32_u *)v2 = v27;
            *(uint32_u *)(((char *)(v2)) + (v26 << 2)) = v25;
            v28 = *(uint32_u *)v2;
        }
        v29 = ((char *)(v2)) + v17;
        v30 = *(uint32_u *)v29;
        if ((uint8_t)sub_145b84800(v30, v28) != 0) {
            *(uint32_u *)v29 = v28;
            *(uint32_u *)v2 = v30;
            v31 = ((char *)(v2)) + (v26 << 2);
            v32 = *(uint32_u *)v31;
            if ((uint8_t)sub_145b84800(v30, v32) != 0) {
                *(uint32_u *)v2 = v32;
                *(uint32_u *)v31 = v30;
            }
        }
        v33 = -v18;
        v34 = *(uint32_u *)(((char *)(v1)) - v21);
        v35 = ((char *)(v1)) + (v26 << 2);
        v36 = *(uint32_u *)v35;
        if ((uint8_t)sub_145b84800(v36, v34) == 0) {
            v37 = v36;
        } else {
            *(uint32_u *)v35 = v34;
            *(uint32_u *)(((char *)(v1)) + (v33 << 2)) = v36;
            v37 = *(uint32_u *)v35;
        }
        v38 = *(uint32_u *)v1;
        if ((uint8_t)sub_145b84800(v38, v37) != 0) {
            *(uint32_u *)v1 = v37;
            *(uint32_u *)v35 = v38;
            v39 = ((char *)(v1)) + (v33 << 2);
            v40 = *(uint32_u *)v39;
            if ((uint8_t)sub_145b84800(v38, v40) != 0) {
                *(uint32_u *)v35 = v40;
                *(uint32_u *)v39 = v38;
            }
        }
        v41 = *(uint32_u *)v13;
        v42 = *(uint32_u *)v2;
        if ((uint8_t)sub_145b84800(v42, v41) == 0) {
            v43 = v42;
        } else {
            *(uint32_u *)v2 = v41;
            *(uint32_u *)v13 = v42;
            v43 = *(uint32_u *)v2;
        }
        v44 = *(uint32_u *)v35;
        if ((uint8_t)sub_145b84800(v44, v43) == 0) {
            v8 = v2;
            goto L_b23;
        }
        *(uint32_u *)v35 = v43;
        *(uint32_u *)v2 = v44;
        v45 = *(uint32_u *)v13;
        v10 = sub_145b84800(v44, v45);
        v11 = v45;
        v12 = v44;
    }
    if ((uint8_t)v10 == 0) {
        v8 = v2;
    } else {
        *(uint32_u *)v2 = v11;
        *(uint32_u *)v13 = v12;
        v8 = v2;
    }
L_b23:
    while ((uint64_t)v8 > (uint64_t)a2) {
        v46 = ((char *)(v8)) - 4;
        v47 = *(uint32_u *)v46;
        v48 = *(uint32_u *)v8;
        if ((uint8_t)sub_145b84800(v47, v48) != 0) break;
        if ((uint8_t)sub_145b84800(v48, v47) != 0) break;
        v8 = v46;
    }
    v49 = ((char *)(v2)) + 4;
    while ((uint64_t)v49 < (uint64_t)a3) {
        v50 = *(uint32_u *)v8;
        v51 = *(uint32_u *)v49;
        if ((uint8_t)sub_145b84800(v51, v50) != 0) break;
        if ((uint8_t)sub_145b84800(v50, v51) != 0) break;
        v49 = ((char *)(v49)) + 4;
    }
    v52 = v49;
    v53 = v8;
    for (;;) {
        if ((uint64_t)v49 < (uint64_t)a3) {
            v54 = *(uint32_u *)v49;
            v55 = *(uint32_u *)v8;
            if ((uint8_t)sub_145b84800(v55, v54) == 0) {
                if ((uint8_t)sub_145b84800(v54, v55) != 0) goto L_b38;
                if (v49 != v52) {
                    v56 = *(uint32_u *)v52;
                    *(uint32_u *)v52 = v54;
                    *(uint32_u *)v49 = v56;
                }
                v52 = ((char *)(v52)) + 4;
            }
            v49 = ((char *)(v49)) + 4;
            continue;
        }
    L_b38:
        if ((uint64_t)v53 > (uint64_t)a2) {
            for (;;) {
                v57 = *(uint32_u *)v8;
                v58 = ((char *)(v53)) - 4;
                v59 = *(uint32_u *)v58;
                if ((uint8_t)sub_145b84800(v59, v57) == 0) {
                    if ((uint8_t)sub_145b84800(v57, v59) != 0) break;
                    v60 = ((char *)(v8)) - 4;
                    if (v53 == v8) {
                        v8 = v60;
                    } else {
                        v61 = *(uint32_u *)v60;
                        *(uint32_u *)v60 = v59;
                        *(uint32_u *)v58 = v61;
                        v8 = v60;
                    }
                }
                if ((uint64_t)v58 <= (uint64_t)a2) goto L_b48;
                v53 = v58;
            }
        }
        v58 = v53;
    L_b48:
        if (v49 == a3 && v58 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v52;
            return;
        }
        if (v58 == a2) {
            v62 = *(uint32_u *)v8;
            if (v52 == v49) {
                v63 = v62;
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v62;
                v63 = *(uint32_u *)v8;
            }
            *(uint32_u *)v8 = *(uint32_u *)v49;
            *(uint32_u *)v49 = v63;
            v49 = ((char *)(v49)) + 4;
            v8 = ((char *)(v8)) + 4;
            v52 = ((char *)(v52)) + 4;
            v53 = a2;
        } else {
            v53 = ((char *)(v58)) - 4;
            if (v49 == a3) {
                v64 = ((char *)(v8)) - 4;
                v65 = *(uint32_u *)v64;
                if (v58 == v8) {
                    v66 = v65;
                } else {
                    v67 = *(uint32_u *)v53;
                    *(uint32_u *)v53 = v65;
                    *(uint32_u *)v64 = v67;
                    v66 = v67;
                }
                v52 = ((char *)(v52)) - 4;
                *(uint32_u *)v64 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v66;
                v8 = v64;
            } else {
                v68 = *(uint32_u *)v49;
                *(uint32_u *)v49 = *(uint32_u *)v53;
                *(uint32_u *)v53 = v68;
                v49 = ((char *)(v49)) + 4;
            }
        }
    }
}

void sub_142f54150(struct s_142f54150_0 *a1, struct s_142f54150_1 *a2, uint32_t a3)
{
    struct s_142f54150_33 *v1;
    uint32_t v2, v4, v5, v7, v8, v9, v12, v13, v15, v16, v19, v21, v22, v23, v26, v28, v35, v38, v40,
        v43, v44, v47, v48, v49, v51, v58, v62, v64, v65, v70, v93, v105, v113, v114, v116, v117, v118,
        v120, v122, v125, v128, v129, v138, v169, v170, v172;
    struct s_142f54150_34 *v3;
    void *v6, *v10, *v11, *v17, *v20, *v31, *v50, *v60, *v77, *v85, *v94, *v107, *v108, *v109, *v145,
        *v154, *v162;
    uint128_t v14, v18, v91, v131, v133, v134, v160;
    uint64_t v24, v25, v27, v29, v54, v59, v63, v67, v80, v81, v83, v84, v95, v96, v98, v100, v101, v102,
        v103, v106, v119, v121, v123, v148, v149, v150, v152, v153, v163, v164, v171;
    int32_t v30, v75, v143;
    struct s_142f54150_35 *v32;
    uint8_t v33, v36, v41, v52, v53, v56, v61, v72, v130, v140;
    struct s_142f54150_36 *v34;
    struct s_142f54150_37 *v37;
    struct s_142f54150_38 *v39;
    struct s_142f54150_39 *v42;
    struct s_140fbd4e0_2 *v45;
    struct s_142f54150_40 *v46;
    struct s_142f54150_41 *v55;
    struct s_142f54150_42 *v57;
    v256_t v66, v68, v69, v71, v73, v74, v78, v79, v82, v86, v87, v88, v89, v90, v92, v97, v135, v136,
        v137, v139, v141, v142, v146, v147, v151, v155, v156, v157, v158, v159, v161, v165;
    uint16_t v76, v110, v144;
    struct s_142f54150_48 *v99;
    bool v104, v124;
    struct s_142f54150_49 *v111;
    struct s_142f54150_51 *v112;
    struct s_142f54150_50 *v115;
    struct s_140e810f0_0 *v126, *v166;
    struct s_1410a9b10_0 *v127;
    float v132;
    struct s_140e81040_0 *v167;
    struct s_142f54150_52 *v168;
    uint64_t local_6e8;
    uint8_t local_6e0[8];
    uint8_t local_6d8[24];
    uint8_t local_6c0[16];
    uint32_t local_6ac;
    uint8_t local_6a8[196];
    uint8_t local_5e4[92];
    uint8_t local_588[16];
    uint8_t local_578[52];
    uint8_t local_4d0[8];
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_458[196];
    uint8_t local_394[92];
    uint128_t local_338;
    uint8_t local_328[160];
    uint8_t local_288[196];
    uint8_t local_1c4[92];
    uint128_t local_168;
    uint8_t local_158[160];
    uint8_t local_b8[32];

    v1 = (struct s_142f54150_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if (sub_144f68b80(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a2->f0x58_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (a2->f0x328_32 != 0) {
        return;
    }
    v7 = *(uint32_u *)&g_147f035b8;
    if (v7 == 0) {
        return;
    }
    v8 = v7 - 1;
    v9 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v10 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v11 = *(ptr_u *)&g_147f035c0;
    v12 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & v8;
        v17 = ((char *)(v11)) + (uint64_t)v16 * 1360;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v19 != 0) {
            v20 = ((char *)(v17)) + 16;
            v21 = (uint16_t)v19;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 84) != a3) goto continue_142f542b4;
                v23 = (v16 << 4) | v22;
                v24 = (uint64_t)(v22 & 0xf) * 84 + ((uint64_t)v11 + (uint64_t)(v23 >> 4) * 1360);
                v25 = v23 != -1 ? v24 + 16 : 0;
                if (v23 == -1) {
                    return;
                }
                if ((uint8_t)sub_141be68f0(a2) == 0) {
                    if ((*(uint8_t *)(v24 + 64) & 1) == 0) {
                        return;
                    }
                    a2->f0x328_32 = 1;
                }
                v26 = *(uint32_u *)(v24 + 84);
                if (v26 != 0) {
                    sub_142f55310(a2->f0x58_32, v26);
                }
                sub_1407d1e30(((struct class_1466e56c0 *)(local_6a8)));
                v27 = *(uint64_u *)&g_146df5b88;
                *(uint32_u *)local_578 = *(uint32_u *)(v25 + 4);
                v28 = *(uint32_u *)(v24 + 40);
                v29 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                v30 = *(uint32_u *)(v24 + 44) - v28;
                *(uint64_u *)&g_146df5b88 = v29;
                *(uint32_u *)&local_578[48] = f32_to_i32_trunc((float)v30 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v29 & 0x7fff)) + v28;
                *(uint8_t *)&local_6a8[25] = 1;
                v31 = ((char *)(v10)) + 156;
                v32 = (struct s_142f54150_35 *)sub_144dd7510(*(uint32_u *)v31);
                if (v32 != NULL) {
                    v33 = v32->f0xfa_8;
                    if (((uint32_t)v33 | 4) == 5) {
                        if ((uint8_t)sub_14179e200(v10, v32->f0x9c_32, v33) != 0) {
                            *(uint32_u *)local_578 = *(uint32_u *)(v24 + 24);
                            sub_142f553c0(local_498, *(uint32_u *)v31, *(uint16_u *)(((char *)(v10)) + 248));
                            *(uint32_u *)&local_5e4[84] = *(uint32_u *)local_498;
                        }
                    }
                }
                v34 = (struct s_142f54150_36 *)sub_145d22860(a2, *(uint32_u *)(v24 + 92));
                if (v34 == NULL) {
                    v35 = 0x1ffff;
                } else {
                    v36 = v34->f0x30_8;
                    v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
                    v38 = (uint32_t)(((uint64_t)v34 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
                    v35 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_6a8[56] = v35;
                v39 = (struct s_142f54150_38 *)sub_1451ad2b0(a1->f0x2a78_32);
                if (v39 == NULL) {
                    v40 = 0x1ffff;
                } else {
                    v41 = v39->f0x30_8;
                    v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
                    v43 = (uint32_t)(((uint64_t)v39 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                    v40 = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_6a8[60] = v40;
                v44 = v35 & 0x1ffff;
                if (v44 == 0x1ffff) {
                    v45 = NULL;
                } else {
                    v46 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3))));
                    if (v46 == NULL) {
                        v45 = NULL;
                    } else {
                        v47 = v46->f0x30_32;
                        v48 = *(uint32_u *)(v46->f0x28_64 + ((uint64_t)v44 << 2));
                        v45 = (struct s_140fbd4e0_2 *)((((v35 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v47) ^ v47)) == 0 ? v44 * v46->f0x8_32 + v46->f0x0_64 : 0);
                    }
                }
                sub_140fbd4e0(((struct class_1466e56c0 *)(local_6a8)), *(uint32_u *)v31, v45);
                v49 = *(uint32_u *)(v24 + 88);
                v50 = (void *)(v24 + 76);
                v51 = *(uint32_u *)v50;
                *(uint64_u *)local_6c0 = 0;
                *(uint32_u *)local_6e0 = v51;
                v52 = v49 == 1;
                if (v51 != 2) {
                    v53 = v52;
                } else {
                    v54 = sub_142f53aa0(((struct s_1400016d0_33 *)(v10)), local_6c0);
                    v55 = ((struct s_14003d350_38 *)(*(ptr_u *)local_6c0));
                    if (v55 == NULL) {
                        sub_141761b00(a2);
                        goto L_b60;
                    }
                    v56 = v55->f0x30_8;
                    v53 = ((uint8_t)v54 ^ 1) | v52;
                    v57 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v56 << 3))));
                    v58 = (uint32_t)(((uint64_t)v55 - v57->f0x0_64) / v57->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_6a8[52] = (((uint32_t)v56 & 0x1f) << 17) | v58 | ((*(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2)) << 5) & 0xffc00000);
                    local_4b8 = *(uint128_t *)(((char *)((void *)v55)) + 112);
                    sub_144dc3790(&local_4b8, local_6a8);
                }
                sub_140438820(local_6d8);
                v59 = ((uint64_t)(sub_140a60af0(((struct s_1400016d0_33 *)(v10)), 8)));
                if (v59 == 0) {
                    sub_141761b00(a2);
                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                } else {
                    v60 = (void *)(v24 + 64);
                    v61 = *(uint8_t *)v60 & 4;
                    local_6e8 = v59;
                    if (v61 != 0) {
                        sub_1415b4390(((struct s_1415b4390_0 *)(&local_6a8[16])));
                    }
                    v62 = *(uint32_u *)v31;
                    v63 = sub_144dd7510(v62);
                    if (*(uint32_u *)local_6e0 == 0 || v63 != 0) {
                        if (v53 == 0) goto L_b51;
                    } else if (v53 == 0) {
                        if (sub_144da10f0(v62) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        if (sub_144fdf400(v62) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        if ((uint8_t)sub_141146c30(((struct s_1400016d0_33 *)(v10)), 1) == 0) {
                            sub_141761b00(a2);
                            sub_140d76a40(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        v64 = (uint32_t)sub_1410a9b10(((struct s_1400016d0_33 *)(sub_1451ad2b0(a1->f0x2a78_32))));
                        v65 = *(uint32_u *)v50;
                        if (v65 == 1) {
                            v66 = *(v256_u *)&local_6a8[32];
                            v67 = *(uint64_u *)&local_6a8[64];
                            v68 = *(v256_u *)local_6a8;
                            v69 = *(v256_u *)&local_6a8[80];
                            *(uint32_u *)&local_6d8[20] = v64;
                            *(uint64_u *)&local_458[64] = v67;
                            v70 = *(uint32_u *)&local_6a8[72];
                            *(v256_u *)&local_458[32] = v66;
                            v71 = *(v256_u *)&local_6a8[96];
                            *(v256_u *)local_458 = v68;
                            *(uint32_u *)&local_458[72] = v70;
                            *(v256_u *)&local_458[80] = v69;
                            *(v256_u *)&local_458[96] = v71;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v72 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint8_t *)&local_458[128] = *(uint8_t *)&local_6a8[128];
                                if (v72 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint8_t *)&local_458[128] = *(uint8_t *)&local_6a8[128];
                            }
                            v73 = *(v256_u *)&local_6a8[136];
                            v74 = *(v256_u *)&local_6a8[164];
                            v75 = *(uint32_u *)&local_5e4[16];
                            *(uint32_u *)&local_458[132] = *(uint32_u *)&local_6a8[132];
                            *(v256_u *)&local_458[136] = v73;
                            *(v256_u *)&local_458[164] = v74;
                            *(uint32_u *)&local_394[16] = v75;
                            if (v75 != 0) {
                                memcpy(local_394, local_5e4, (int64_t)v75 << 2);
                            }
                            v76 = *(uint16_u *)&local_5e4[28];
                            *(uint64_u *)&local_394[20] = 0;
                            *(uint32_u *)&local_394[28] = 0;
                            if (v76 != 0) {
                                *(uint16_u *)&local_394[28] = v76;
                                *(uint16_u *)&local_394[30] = v76;
                                v77 = (void *)sub_144d9c140(4, (uint64_t)v76 << 2);
                                v78 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v79 = v_eq32x8(v78, v78);
                                *(uint64_u *)&local_6c0[8] = v76;
                                v80 = (uint64_t)v76 + 0x3fffffffffffffff;
                                v81 = v80 & 0x3fffffffffffffff;
                                *(uint64_u *)local_6e0 = v81 - ((uint32_t)v80 & 7) + 8;
                                v82 = or256(v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v83 = 0;
                                v84 = 0;
                                do {
                                    v85 = ((char *)(v77)) + v83;
                                    v83 = v83 + 32;
                                    v86 = v_shuffle64x4(zext256_64(v84), zext256_64(v84), 0, 0, 0, 0);
                                    v87 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 24), (uint128_t)((uint64_t)v85 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v85 + 16), (uint128_t)((uint64_t)v85 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v85 + 8), (uint128_t)((uint64_t)v85 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v85, (uint128_t)((uint64_t)v85 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v79);
                                    v89 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v86, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v82)));
                                    v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v79);
                                    v91 = (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88)));
                                    v92 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v91, v91, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v77,   v84,   0,   trunc128_256(v92),   0,   extract128_256(v92, 128));
                                    v84 = v84 + 8;
                                } while (*(uint64_u *)local_6e0 != v84);
                                v93 = *(uint64_u *)&local_6c0[8];
                                v94 = *(ptr_u *)&local_5e4[20];
                                *(ptr_u *)&local_394[20] = v77;
                                v95 = v93 << 2;
                                v96 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v77)) + v96) = *(uint32_u *)(((char *)(v94)) + v96);
                                    v96 = v96 + 4;
                                } while (v95 != v96);
                            }
                            v97 = *(v256_u *)&local_5e4[36];
                            *(v256_u *)&local_394[60] = *(v256_u *)&local_5e4[60];
                            *(v256_u *)&local_394[36] = v97;
                            if (*(int8_t *)&local_588[15] < 0) {
                                local_338 = *(uint128_t *)local_588;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_338)), ((void *)(*(uint64_u *)local_588)), *(uint16_u *)&local_588[8]);
                            }
                            memcpy(local_328, local_578, 157);
                            v98 = *(uint32_u *)&local_6d8[20];
                            sub_142437ec0(((struct s_140322280_0 *)(local_6d8)), ((struct class_14631d910 *)(local_6e8)), ((struct s_141799f00_1 *)(local_458)), v98);
                        } else if (v65 != 2) {
                            v98 = v64;
                        } else {
                            sub_142aaa9b0(((struct class_1466e56c0 *)(local_6a8)));
                            sub_1403da4b0(((struct class_14631d910 *)(local_6e8)), ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                            v98 = v64;
                        }
                        if (sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_6d8))) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v100 = v99->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v100 == 0x1fffe) break;
                            v101 = (uint64_t)(uint32_t)v100 << 2;
                            v102 = (*(uint32_u *)(v99->f0x28_64 + v101) & 0x1ffff) | (v100 & 0xffffffff00000000);
                            v103 = atomic_cas64((uint64_t)&v99->f0x20_64, v100, v102);
                            v104 = v100 == v103;
                            if (v100 == v103) {
                                v105 = atomic_add32((uint64_t)&v99->f0x10_32, 1);
                                v106 = v99->f0x28_64 + v101;
                                *(uint32_u *)v106 = *(uint32_u *)v106 | v99->f0x30_32;
                                v107 = (void *)v99->f0x0_64;
                                if (v107 == NULL) break;
                                v108 = ((char *)(v107)) + v99->f0x8_32 * (uint32_t)v100;
                                if (v99->f0x18_64 != 0) {
                                    sub_14004c030(v99, v108);
                                }
                                ((struct class_146674170 *)((struct class_146674170 *)v108))->ctor(v1, 4);
                                *(uint32_u *)(((char *)(v108)) + 1232) = v98;
                                sub_14195b690(((struct s_140322280_0 *)(((char *)(v108)) + 800)), ((struct s_140322280_0 *)(local_6d8)));
                                v109 = ((char *)(v108)) + 304;
                                v110 = *(uint16_u *)v109;
                                if (((uint8_t)v110 & 4) == 0) {
                                    *(uint16_u *)v109 = v110 | 4;
                                }
                                sub_145ca3af0(((struct s_1403315c0_1 *)(local_498)));
                                v111 = (struct s_142f54150_49 *)sub_140871a00();
                                if (v111 != NULL) {
                                    ((struct class_146216120 *)((struct class_146216120 *)v111))->ctor(0, ((struct s_1400016d0_33 *)(v108)), 0, 405, ((uint64_t)(local_498)), 0, 0, 1);
                                    v111->f0xfd_8 = 1;
                                    v112 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                    v113 = (uint32_t)(((uint64_t)v10 - v112->f0x0_64) / v112->f0x8_32) & 0x1ffff;
                                    v114 = *(uint32_u *)(v112->f0x28_64 + ((uint64_t)v113 << 2)) & 0xfffe0000;
                                    *(ptr_u *)local_b8 = local_4d0;
                                    *(uint32_u *)local_4d0 = v114 | v113;
                                    *(uint32_u *)&local_4d0[4] = a3;
                                    *(ptr_u *)&local_b8[8] = (void *)sub_142f55700;
                                    *(ptr_u *)&local_b8[16] = (void *)sub_14236c450;
                                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                                    sub_145948e30(*(uint32_u *)v31, v111, local_b8);
                                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                    goto L_b60;
                                }
                                sub_14571cf70(((struct class_146674170 *)(v108)));
                                v115 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v116 = ((uint64_t)v108 - v115->f0x0_64) / v115->f0x8_32;
                                v117 = (*(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2)) & 0xfffe0000) | v116;
                                v118 = v117 < 0xfffe0000 ? v117 + 0x20000 : (v116 & 0x1ffff) | 0x20000;
                                v119 = v115->f0x20_64;
                                v120 = atomic_add32((uint64_t)&v115->f0x10_32, 0xffffffff);
                                v121 = v118 & 0x1ffff;
                                v122 = v118 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v115->f0x28_64 + (v121 << 2)) = ((uint32_t)v119 & 0x1ffff) | v122;
                                    v123 = atomic_cas64((uint64_t)&v115->f0x20_64, v119, (v119 & 0xffffffff00000000) + v121 + 0x100000000);
                                    v124 = v119 == v123;
                                    if (v119 != v123) {
                                        v119 = v124 ? v119 : v123;
                                    } else {
                                        break;
                                    }
                                }
                                if (v115->f0x18_64 == 0) {
                                    sub_141761b00(a2);
                                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                    goto L_b60;
                                }
                                sub_140189080(v115, v108);
                                sub_141761b00(a2);
                                sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                goto L_b60;
                            }
                            v100 = v104 ? v100 : v103;
                        }
                        __trap("bp");
                    }
                    sub_142f55450(&local_6ac, *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 32) + 612), v62);
                    sub_142aaa690(local_6ac, ((struct class_1466e56c0 *)(local_6a8)));
                L_b51:
                    v125 = *(uint32_u *)v50;
                    if (v125 == 2) {
                        sub_142aaa9b0(((struct class_1466e56c0 *)(local_6a8)));
                        v126 = (struct s_140e810f0_0 *)local_6e8;
                        sub_1403da4b0(v126, ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                    } else if (v125 != 0) {
                        if ((uint8_t)sub_1410a7af0() != 0) {
                            v127 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
                            v128 = (uint32_t)sub_1410a9b10(v127);
                            if ((*(uint8_t *)v60 & 0x10) == 0) {
                                v129 = v128;
                            } else {
                                v130 = a1->f0xb26f_8;
                                ((void (*)(FD_ANYARGS))sub_140bf1ba0)(a1->f0xb224_32, (uint8_t)((uint32_t)(a1->f0xb240_64 >> 50) & 1), v130 >> 7, (v130 & 0x20) >> 5,   &v131);
                                v132 = as_f32((uint32_t)v131) * as_f32((uint32_t)v131);
                                local_4c8 = *(uint128_t *)(((char *)((void *)v127)) + 112);
                                sub_144dc3790(&local_4c8, local_498);
                                v133 = v_fsub32x4(*(uint128_t *)local_498, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
                                v134 = v_fmul32x4(v133, v133);
                                v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7))) > v132 ? 1 : v128;
                            }
                            v135 = *(v256_u *)&local_6a8[32];
                            v136 = *(v256_u *)local_6a8;
                            v137 = *(v256_u *)&local_6a8[80];
                            *(uint64_u *)&local_288[64] = *(uint64_u *)&local_6a8[64];
                            v138 = *(uint32_u *)&local_6a8[72];
                            *(v256_u *)&local_288[32] = v135;
                            v139 = *(v256_u *)&local_6a8[96];
                            *(v256_u *)local_288 = v136;
                            *(uint32_u *)&local_288[72] = v138;
                            *(v256_u *)&local_288[80] = v137;
                            *(v256_u *)&local_288[96] = v139;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v140 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint8_t *)&local_288[128] = *(uint8_t *)&local_6a8[128];
                                if (v140 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint8_t *)&local_288[128] = *(uint8_t *)&local_6a8[128];
                            }
                            v141 = *(v256_u *)&local_6a8[136];
                            v142 = *(v256_u *)&local_6a8[164];
                            v143 = *(uint32_u *)&local_5e4[16];
                            *(uint32_u *)&local_288[132] = *(uint32_u *)&local_6a8[132];
                            *(v256_u *)&local_288[136] = v141;
                            *(v256_u *)&local_288[164] = v142;
                            *(uint32_u *)&local_1c4[16] = v143;
                            if (v143 != 0) {
                                memcpy(local_1c4, local_5e4, (int64_t)v143 << 2);
                            }
                            v144 = *(uint16_u *)&local_5e4[28];
                            *(uint64_u *)&local_1c4[20] = 0;
                            *(uint32_u *)&local_1c4[28] = 0;
                            if (v144 != 0) {
                                *(uint16_u *)&local_1c4[28] = v144;
                                *(uint32_u *)local_6e0 = v129;
                                *(uint16_u *)&local_1c4[30] = v144;
                                v145 = (void *)sub_144d9c140(4, (uint64_t)v144 << 2);
                                v146 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v147 = v_eq32x8(v146, v146);
                                v148 = (uint64_t)v144 + 0x3fffffffffffffff;
                                v149 = v148 & 0x3fffffffffffffff;
                                v150 = v149 - ((uint32_t)v148 & 7) + 8;
                                v151 = or256(v_shuffle64x4(zext256_64(v149), zext256_64(v149), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v152 = 0;
                                v153 = 0;
                                do {
                                    v154 = ((char *)(v145)) + v152;
                                    v152 = v152 + 32;
                                    v155 = v_shuffle64x4(zext256_64(v153), zext256_64(v153), 0, 0, 0, 0);
                                    v156 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v154 + 24), (uint128_t)((uint64_t)v154 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v154 + 16), (uint128_t)((uint64_t)v154 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v154 + 8), (uint128_t)((uint64_t)v154 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v154, (uint128_t)((uint64_t)v154 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v157 = xor256(v_shuffle64x4(v156, v156, 0, 2, 1, 3), v147);
                                    v158 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v155, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v151)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v155, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v151)));
                                    v159 = xor256(v_shuffle64x4(v158, v158, 0, 2, 1, 3), v147);
                                    v160 = (((uint128_t)v_truncsats32to16x4(extract128_256(v159, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v159))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v157, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v157)));
                                    v161 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v160, v160, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v145,   v153,   0,   trunc128_256(v161),   0,   extract128_256(v161, 128));
                                    v153 = v153 + 8;
                                } while (v150 != v153);
                                v162 = *(ptr_u *)&local_5e4[20];
                                v129 = *(uint32_u *)local_6e0;
                                v163 = (uint32_t)v144 << 2;
                                *(ptr_u *)&local_1c4[20] = v145;
                                v164 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v145)) + v164) = *(uint32_u *)(((char *)(v162)) + v164);
                                    v164 = v164 + 4;
                                } while (v163 != v164);
                            }
                            v165 = *(v256_u *)&local_5e4[36];
                            *(v256_u *)&local_1c4[60] = *(v256_u *)&local_5e4[60];
                            *(v256_u *)&local_1c4[36] = v165;
                            if (*(int8_t *)&local_588[15] < 0) {
                                local_168 = *(uint128_t *)local_588;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_168)), ((void *)(*(uint64_u *)local_588)), *(uint16_u *)&local_588[8]);
                            }
                            memcpy(local_158, local_578, 157);
                            sub_142437ec0(((struct s_140322280_0 *)(local_6d8)), ((struct class_14631d910 *)(local_6e8)), ((struct s_141799f00_1 *)(local_288)), v129);
                        }
                    } else {
                        v166 = (struct s_140e810f0_0 *)local_6e8;
                        *(uint32_u *)&local_6a8[140] = 1;
                        sub_1403da4b0(v166, ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                    }
                    v167 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_6d8)));
                    if (v167 != NULL) {
                        v168 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e44dc8));
                        v169 = (uint32_t)(((uint64_t)a2 - v168->f0x0_64) / v168->f0x8_32) & 0x1ffff;
                        v170 = (*(uint32_u *)(v168->f0x28_64 + ((uint64_t)v169 << 2)) & 0xfffe0000) | v169;
                        sub_14195b660(((struct s_140322280_0 *)(local_4a8)), ((struct s_140322280_0 *)(local_6d8)));
                        sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)a2)) + 240)), ((struct s_140322280_0 *)(local_4a8)));
                        sub_14068ade0(((struct s_140322280_0 *)(local_4a8)));
                        a2->f0x320_32 = (uint32_t)sub_145919d10(v167, v170);
                        a2->f0x324_32 = (uint32_t)sub_145919df0(v167, v170);
                        if ((uint32_t)sub_140e81040(v167) - 75 > 4) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                        } else {
                            sub_145d22850(a3, ((struct s_1402cd330_0 *)(a2)));
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                        }
                    } else {
                        sub_141761b00(a2);
                        sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                    }
                }
            L_b60:
                sub_1403c9020(((struct s_140008d40_0 *)(local_588)));
                if (*(uint16_u *)&local_5e4[30] == 0) {
                    return;
                }
                v171 = *(uint64_u *)&local_5e4[20];
                if (v171 == 0) {
                    return;
                }
                sub_144d9c130(v171);
                return;
            continue_142f542b4:
                v172 = (v21 - 1) & v21;
                v21 = v172;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return;
}

void sub_142f55310(uint32_t a1, uint32_t a2)
{
    struct s_142f55310_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint8_t local_28[8];
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000) && v1->f0x0_64 != 0) {
            v5 = v1->f0x8_32;
            v6 = (v2 * v5 / v5) & 0x1ffff;
            *(uint32_u *)local_28 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(uint32_u *)&local_28[4] = a2;
            *(ptr_u *)local_20 = local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_142f55dc0;
            *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_142f553c0(void *a1, uint32_t a2, uint16_t a3)
{
    struct s_142f553c0_32 *v1;
    uint16_t v2;
    void *v3;
    bool v4;

    v1 = (struct s_142f553c0_32 *)sub_144f94160(a2);
    if (v1 == NULL) {
        v2 = *(uint16_u *)&g_147f035f0;
        v3 = *(ptr_u *)&g_147f035e8;
    } else {
        v4 = (uint8_t)sub_1402f4220(v1->f0x4c_32, ((void *)(v1->f0x50_64)), 0x657e4bd3) != 0;
        v2 = *(uint16_u *)(v4 ? (uint64_t)&g_147f03600 : (uint64_t)&g_147f035f0);
        v3 = *(ptr_u *)(v4 ? (uint64_t)&g_147f035f8 : (uint64_t)&g_147f035e8);
    }
    *(uint32_u *)a1 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)sub_140376c20(a3, 0, v2, 0xb9810a10) << 2));
    return;
}

void sub_142f55450(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v10, v13, v14, v16, v17, v18, v19, v20, v21, v24, v25, v26, v28, v29, v30,
        v31, v34, v35, v36, v37, v38, v39, v40, v43, v44, v45, v46;
    struct s_142f55450_32 *v2;
    uint8_t v3;
    struct s_142f55450_33 *v4;
    uint64_t v5, v15, v47;
    void *v7, *v11, *v22, *v32, *v41;
    uint128_t v12, v23, v33, v42;
    struct s_142f55450_34 *v27;

    if ((uint8_t)sub_144ead9e0(a2) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_142f55450_32 *)sub_144e59150(a3);
    if (v2 != NULL) {
        v3 = v2->f0x2b_8;
        v4 = (struct s_142f55450_33 *)sub_144f94160(a3);
        if (v4 == NULL) {
            if ((v3 & 8) == 0) goto L_b25;
        } else {
            v5 = sub_1402f4220(v4->f0x4c_32, ((void *)(v4->f0x50_64)), 0xf979e1b8);
            if ((v3 & 8) == 0) goto L_b15;
            if ((uint8_t)v5 != 0) {
                v6 = *(uint32_u *)&g_147f035d8;
                if (v6 == 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v7 = *(ptr_u *)&g_147f035e0;
                v8 = v6 - 1;
                v9 = 0;
                for (;;) {
                    v10 = v9 & v8;
                    v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, 0));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(((char *)(v11)) + (v15 << 3) + 16) == 0) {
                                v16 = v10;
                                goto L_b41;
                            }
                            v17 = (v14 - 1) & v14;
                            v14 = v17;
                        } while (v14 != 0);
                    }
                    if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                        v1 = 0;
                        *(uint32_u *)a1 = v1;
                        return;
                    }
                    v9 = v10 + 1;
                }
            }
        }
        v18 = *(uint32_u *)&g_147f035d8;
        if (v18 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v7 = *(ptr_u *)&g_147f035e0;
        v19 = v18 - 1;
        v20 = 0xa29c51;
        for (;;) {
            v21 = v20 & v19;
            v22 = ((char *)(v7)) + (uint64_t)v21 * 144;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, u128(0x3737373737373737, 0x3737373737373737)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v15 = ctz32(v25);
                    if (*(uint32_u *)(((char *)(v22)) + (v15 << 3) + 16) == 1) {
                        v16 = v21;
                        goto L_b41;
                    }
                    v26 = (v25 - 1) & v25;
                    v25 = v26;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v20 = v21 + 1;
        }
    }
    v27 = (struct s_142f55450_34 *)sub_144f94160(a3);
    if (v27 != NULL) {
        v5 = sub_1402f4220(v27->f0x4c_32, ((void *)(v27->f0x50_64)), 0xf979e1b8);
    L_b15:
        if ((uint8_t)v5 != 0) {
            v28 = *(uint32_u *)&g_147f035d8;
            if (v28 == 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v7 = *(ptr_u *)&g_147f035e0;
            v29 = v28 - 1;
            v30 = 0x61e986;
            for (;;) {
                v31 = v30 & v29;
                v32 = ((char *)(v7)) + (uint64_t)v31 * 144;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, u128(0x606060606060606, 0x606060606060606)));
                if (v34 != 0) {
                    v35 = (uint16_t)v34;
                    do {
                        v15 = ctz32(v35);
                        if (*(uint32_u *)(((char *)(v32)) + (v15 << 3) + 16) == 2) {
                            v16 = v31;
                            goto L_b41;
                        }
                        v36 = (v35 - 1) & v35;
                        v35 = v36;
                    } while (v35 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v30 = v31 + 1;
            }
        }
    }
L_b25:
    v37 = *(uint32_u *)&g_147f035d8;
    if (v37 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v7 = *(ptr_u *)&g_147f035e0;
    v38 = v37 - 1;
    v39 = 0x10be168;
    for (;;) {
        v40 = v39 & v38;
        v41 = ((char *)(v7)) + (uint64_t)v40 * 144;
        v42 = *(uint128_t *)v41;
        v43 = movemask8x16(v_eq8x16(v42, u128(0x2727272727272727, 0x2727272727272727)));
        if (v43 != 0) {
            v44 = (uint16_t)v43;
            do {
                v15 = ctz32(v44);
                if (*(uint32_u *)(((char *)(v41)) + (v15 << 3) + 16) == 3) {
                    v16 = v40;
                    goto L_b41;
                }
                v45 = (v44 - 1) & v44;
                v44 = v45;
            } while (v44 != 0);
        }
        if (movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v39 = v40 + 1;
    }
L_b41:
    v46 = (v16 << 4) | (uint32_t)v15;
    v47 = v46 != -1 ? (uint64_t)v7 + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)((uint32_t)v15 & 0xf) << 3) + 16 : 0;
    if (v46 == -1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(v47 + 4);
    }
    *(uint32_u *)a1 = v1;
    return;
}
