#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d59f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/system/system_140518a00.h"
#include "americas/src/sub_story/game/peds/peds_140518c70.h"
#include "americas/src/sub_story/game/system/system_140518ca0.h"
#include "americas/src/sub_story/game/peds/peds_140518cb0.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_140c28fd0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/audio/audio_14236d460.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14573dad0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"

void sub_142d59f50(struct s_142d59f50_0 *a1, struct s_142d59f50_1 *a2)
{
    struct s_142d59f50_32 *v1;
    uint32_t v2, v3, v8, v10, v13, v18, v21, v26, v28, v32, v33, v35, v38, v41, v50, v51, v55;
    struct s_142d59f50_33 *v4;
    struct s_142d59f50_34 *v5;
    uint64_t v6, v7, v9, v14, v15, v16, v17, v25, v36, v37, v42, v44, v45, v49, v54, v56, v57, v58, v59;
    uint8_t v11, v24, v34, v39, v47, v52;
    struct s_142d59f50_35 *v12;
    struct s_142d59f50_36 *v19;
    void *v20, *v46;
    struct s_142d59f50_37 *v22;
    struct s_140083460_0 *v23;
    struct s_142d59f50_38 *v27;
    struct s_142dc4350_0 *v29;
    bool v30;
    struct s_142d59f50_39 *v31;
    struct s_142d59f50_40 *v40;
    float v43;
    struct s_142d59f50_41 *v48;
    struct s_142d59f50_42 *v53;
    uint8_t local_620[16];
    uint32_t local_60c;
    uint8_t local_608[228];
    uint8_t local_4e8[20];
    uint8_t local_438[32];
    uint8_t local_418[196];
    uint8_t local_318[184];
    uint8_t local_248[228];
    uint8_t local_128[193];

    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c320dc) == 0) {
        return;
    }
    if ((uint8_t)sub_142d5a830() == 0) {
        return;
    }
    v1 = (struct s_142d59f50_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_144e523e0(local_620, *(uint32_u *)&g_147c31cd4);
    sub_140019da0(v1->f0xcc00_32, &local_60c);
    v2 = local_60c;
    v3 = *(uint32_u *)sub_140081740(v1, v2);
    v4 = (struct s_142d59f50_33 *)sub_1452fb8a0(v3, 1);
    if (v4 != NULL) {
        v5 = (struct s_142d59f50_34 *)sub_141637680(v4);
        if (v5 != NULL) {
            v6 = *(uint64_u *)local_620;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)local_620 = v7;
            v8 = v5->f0x50_32;
            v9 = sub_144fd53c0();
            v10 = (uint32_t)sub_144dc06d0(v8, (uint32_t)v9);
            if (v10 > 0x240c83ff) {
                return;
            }
            if (v10 < (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fffff), 0.0029802322f, 45000.0f))) {
                return;
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 17))(v4)   == 0) {
            v11 = 0;
            goto L_b13;
        }
    }
    v12 = *(ptr_u *)&g_14abb6918;
    v13 = (uint32_t)(((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
    if ((uint8_t)sub_140c28fd0(v2, a2, (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13) == 0) {
        return;
    }
    v14 = *(uint64_u *)local_620;
    v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    *(uint64_u *)local_620 = v15;
    v16 = sub_142dc4210(v1);
    v17 = sub_144fd53c0();
    v18 = (uint32_t)sub_144dc06d0((uint32_t)v16, (uint32_t)v17);
    if (v18 > 0x240c83ff) {
        return;
    }
    if (v18 < (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v15 & 0x7fffff), 0.0023841858f, 15000.0f))) {
        return;
    }
    v11 = 1;
L_b13:
    v19 = (struct s_142d59f50_36 *)sub_144dd7540(a1->f0x9c_32);
    if (v19 == NULL || (v19->f0x10_8 & 0x20) == 0) {
        v20 = NULL;
    } else {
        v20 = (void *)v19->f0x898_64;
    }
    v21 = a2->f0x9c_32;
    v22 = (struct s_142d59f50_37 *)sub_144dd7540(v21);
    if (v22 != NULL) {
        v23 = (struct s_140083460_0 *)v22->f0x898_64;
        if (((v23 == NULL) | ((v22->f0x10_8 & 0x20) == 0)) == 0) {
            if ((uint8_t)sub_140518cb0() == 0) {
                return;
            }
            if (((v23 != v20) | ((uint8_t)sub_140083460(v23) ^ 1)) != 0) {
                return;
            }
            *(uint64_u *)local_438 = 0;
            *(uint32_u *)&local_438[8] = 23;
            *(uint128_u *)&local_438[12] = 0;
            *(uint32_u *)&local_438[28] = 0x1ffff;
            sub_14037d510(local_418);
            *(uint32_u *)&local_418[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            *(uint64_u *)&local_418[16] = 0;
            *(uint8_t *)&local_418[32] = *(uint8_t *)&local_418[32] & 0xf8;
            sub_14037d730(local_438, v23, 0);
            v24 = 1;
            v25 = sub_14236d460(a2->f0x9c_32, local_438, v2, 1);
            *(uint64_u *)&local_620[8] = 0;
            if ((uint32_t)v25 != 1) {
                v26 = 0;
                goto L_b33;
            }
            return;
        }
    }
    if ((uint32_t)sub_140081a30(v21, v2, 1, 1, 1) == 1) {
        return;
    }
    *(v256_u *)&local_418[24] = v256(0, 0, 0, 0);
    *(v256_u *)local_418 = v256(0, 0, 0, 0);
    *(v256_u *)local_438 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_418[56] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_418[60] = 0;
    *(uint8_t *)&local_418[62] = 0;
    sub_144fd5630(local_438, a2, 1, 1, 1);
    *(uint32_u *)local_608 = 0xbf800000;
    v27 = (struct s_142d59f50_38 *)sub_142dc4350(v1, v2, local_608, 1, 1, 1);
    if (*(uint8_t *)&local_418[62] != 1) {
        *(uint64_u *)&local_620[8] = 0;
    } else {
        v28 = *(uint32_u *)&local_438[24];
        if (((v27 == NULL) | (v28 == 0)) != 0) {
            *(uint64_u *)&local_620[8] = 0;
        } else {
            *(uint64_u *)&local_620[8] = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)(v28 == v27->f0x18_32);
        }
    }
    *(v256_u *)&local_248[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_248[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_248[92] = 0;
    *(uint8_t *)&local_248[94] = 0;
    sub_144fd5630(local_248, a1, 1, 1, 1);
    v29 = (struct s_142dc4350_0 *)sub_144f68b80(a1->f0x9c_32);
    v30 = v29 == NULL;
    if (v30) {
        v31 = NULL;
    } else {
        v31 = (struct s_142d59f50_39 *)sub_142dc4350(v29, v2, local_608, 1, 1, 1);
    }
    if ((*(uint8_t *)&local_620[8] & v11) == 0) {
        if ((uint32_t)sub_140081a30(a1->f0x9c_32, v2, 1, 1, 1) == 1) {
            return;
        }
        if (*(uint8_t *)&local_620[8] == 0) {
            if (v27 == NULL || v27->f0x30_8 != 1 || v27->f0x33_8 != 1) {
                v32 = 0;
            } else {
                v32 = v27->f0x8_32;
            }
            if (v31 == NULL || v31->f0x30_8 != 1 || v31->f0x33_8 != 1) {
                v33 = 0;
            } else {
                v33 = v31->f0x8_32;
            }
            v34 = (uint8_t)sub_140329f40(a2, 0x9925c067);
            if (v34 != 0) {
                if (v32 != 0) {
                    if (*(uint32_u *)&local_438[8] != v32) {
                        v26 = 0;
                        v24 = 0;
                        goto L_b33;
                    }
                    if ((uint8_t)sub_140329f40(a1, 0x9925c067) == 0) {
                        v35 = 0xd8462314;
                        goto L_b75;
                    }
                    if (v33 == 0) {
                        v35 = 0xd8462314;
                        goto L_b75;
                    }
                    v35 = *(uint32_u *)&local_248[8] == v33 ? (uint32_t)0xf3176f79 : 0xd8462314;
                    goto L_b75;
                }
            }
            if (v32 != 0) {
                v26 = 0;
                v24 = 0;
                goto L_b33;
            }
            if ((v34 | (uint8_t)sub_140329f40(a1, 0x9925c067) | (v33 != 0)) != 0) {
                v26 = 0;
                v24 = 0;
                goto L_b33;
            }
            v35 = 0x76b9b623;
        L_b75:
            v26 = v35;
            if ((uint8_t)sub_142d493c0(v35) < 4) {
                v24 = 0;
            } else {
                v36 = *(uint64_u *)local_620;
                v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                *(uint64_u *)local_620 = v37;
                if (!((float)(int32_t)((uint32_t)v37 & 0x7fffff) * 1.1920929e-7f >= 0.4f)) {
                    v24 = 0;
                } else {
                    v26 = 0;
                    v24 = 0;
                }
            }
        } else {
            if (v30 || *(uint8_t *)&local_248[94] != 1) {
                return;
            }
            v38 = *(uint32_u *)&local_248[24];
            if (((v31 != NULL) & (v38 != 0)) == 0) {
                return;
            }
            if (v38 != v31->f0x18_32) {
                return;
            }
            v24 = 0;
            v26 = 0;
        }
    } else {
        v26 = 0;
        v24 = 0;
    }
L_b33:
    sub_1407d1e30(local_608);
    *(uint8_t *)&local_608[23] = 1;
    v39 = a2->f0x30_8;
    v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v39 << 3));
    v41 = (uint32_t)(((uint64_t)a2 - v40->f0x0_64) / v40->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_608[56] = (((uint32_t)v39 & 0x1f) << 17) | v41 | ((*(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2)) << 5) & 0xffc00000);
    if (v24 == 0) {
        if (*(uint8_t *)&local_620[8] == 0) {
            *(uint32_u *)&local_4e8[16] = 0xfafa9a39;
            v42 = 0xfafa9a39;
            v43 = 0.15f;
        } else {
            *(uint32_u *)&local_4e8[16] = 0xed77863f;
            v42 = 0xed77863f;
            v43 = 0.35f;
        }
    } else {
        *(uint32_u *)&local_4e8[16] = 0x2dc22fb8;
        v42 = 0x2dc22fb8;
        v43 = 0.35f;
    }
    if ((uint8_t)sub_142d493c0(v42) >= 6) {
        v44 = *(uint64_u *)local_620;
        v45 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
        *(uint64_u *)local_620 = v45;
        if ((float)(int32_t)((uint32_t)v45 & 0x7fffff) * 1.1920929e-7f >= v43) goto L_b55;
    }
    if (*(uint32_u *)&local_4e8[16] != 0xfafa9a39) {
        if ((uint8_t)sub_141774370(a1, local_608, 0) == 0) goto L_b55;
    } else {
        v46 = (void *)sub_1406d1370(*(uint64_u *)&g_14ab739c0);
        if (v46 == NULL) goto L_b55;
        sub_1459d6cd0(local_438);
        *(ptr_u *)&local_318[176] = a1;
        v47 = a2->f0x30_8;
        v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v47 << 3));
        v49 = v48->f0x8_32;
        v50 = (uint32_t)(((uint64_t)a2 - v48->f0x0_64) / v49) & 0x1ffff;
        v51 = *(uint32_u *)&local_4e8[16];
        *(uint32_u *)&local_418[24] = (((uint32_t)v47 & 0x1f) << 17) | v50 | ((*(uint32_u *)(v48->f0x28_64 + ((uint64_t)v50 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_318[16] = v51;
        VCALL(v46, 2)(v46, local_438, v48, v49);
        if (v26 != 0) {
            sub_1459d6cd0(local_248);
            *(ptr_u *)&local_128[176] = a1;
            *(uint8_t *)&local_128[192] = 0;
            v52 = a2->f0x30_8;
            v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v52 << 3));
            v54 = v53->f0x8_32;
            v55 = (uint32_t)(((uint64_t)a2 - v53->f0x0_64) / v54) & 0x1ffff;
            *(uint32_u *)&local_248[56] = (((uint32_t)v52 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v53->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)&local_128[16] = v26;
            *(uint32_u *)&local_128[64] = 1500;
            VCALL(v46, 2)(v46, local_248, v53, v54);
            sub_1403c9020(local_128);
            if (*(uint16_u *)&local_248[226] != 0) {
                v56 = *(uint64_u *)&local_248[216];
                if (v56 != 0) {
                    sub_144d9c130(v56);
                }
            }
        }
        v57 = sub_140364880(v46 + 16);
        sub_1403c9020(local_318);
        if (*(uint16_u *)&local_418[194] != 0) {
            v58 = *(uint64_u *)&local_418[184];
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        if ((uint32_t)v57 == 0) goto L_b55;
    }
    sub_141774140(&g_147c320dc, *(uint32_u *)&g_14a94b21c, *(uint32_u *)&g_14a94af40);
    sub_142d494b0(*(uint32_u *)&local_4e8[16]);
    if (v26 == 0) {
        sub_14573de20();
    } else {
        sub_142d494b0(v26);
        sub_14573de20();
    }
L_b55:
    sub_1403c9020(local_4e8);
    if (*(uint16_u *)&local_608[226] != 0) {
        v59 = *(uint64_u *)&local_608[216];
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    return;
}

int32_t sub_142d5a830(void)
{
    if ((uint8_t)sub_140518ca0() != 0) {
        if ((uint8_t)sub_140518c70() != 0) {
            return sub_1452e9060(93);
        }
    }
    return 0;
}
