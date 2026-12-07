#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d9bb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/renderer/renderer_14011c030.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140129960.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140274750.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aab70.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/streaming/streaming_14141f200.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/script/script_141f960e0.h"
#include "americas/src/sub_story/game/peds/peds_14206b590.h"
#include "americas/src/sub_story/game/physics/physics_14206b720.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_1425cc460.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f0f0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e35310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7bd10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e96e50.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56950.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_144f80120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbf20.h"
#include "americas/src/sub_story/game/physics/physics_144fc6950.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/renderer/renderer_144fe7080.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14557ec50.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af510.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1439d9bb0(void)
{
    uint8_t v1, v32, v35, v37, v41, v52;
    uint32_t v2, v3, v4, v5, v6, v7, v13, v21, v24, v25, v30, v44, v46, v47, v49, v50, v53, v56;
    uint64_t v8, v9, v11, v15, v16, v17, v18, v22, v31, v33, v42, v48, v54, v55, v57, v58;
    struct s_1439d9bb0_32 *v10;
    struct s_1439d9bb0_33 *v12;
    void *v14, *v19, *v26, *v28, *v45, *v51, *v59, *v60;
    struct s_1439d9bb0_34 *v20;
    struct s_1439d9bb0_35 *v23;
    bool v27;
    struct s_1439d9bb0_36 *v29;
    struct s_1439d9bb0_39 *v34, *v39;
    struct s_1439d9bb0_37 *v36;
    struct s_1439d9bb0_38 *v38;
    struct s_1401348f0_0 *v40;
    struct s_1439d9bb0_40 *v43;
    uint8_t local_228[256];
    uint8_t local_128[61];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[72];
    uint8_t local_68[40];

    v1 = *(uint8_t *)&g_14abbe2e0;
    *(v256_u *)&g_14a49c381 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a49c378 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a49c358 = v256(0, 0, 0, 0);
    if (v1 != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v2 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 != 1) {
        v2 = *(uint32_u *)&g_14abbef4c;
    } else {
        v2 = 0;
    }
    *(uint32_u *)&g_14a49c39c = v2;
    v3 = *(uint32_u *)&g_14a49c340;
    if (v3 == 0) {
        *(uint8_t *)&g_14a49ec76 = 0;
        return;
    }
    if (*(uint8_t *)&g_14a49ec76 == 1) {
        *(uint8_t *)&g_14a49ec76 = 0;
        return;
    }
    *(uint64_u *)&g_14a49c358 = sub_144e333d0(v3 * 240, 0, 1, 0);
    *(uint64_u *)&g_14a49c360 = 0;
    v4 = *(uint32_u *)&g_14a49c344;
    *(uint32_u *)&g_14a49c380 = v4;
    if (v4 != 0) {
        *(uint64_u *)&g_14a49c360 = sub_144e333d0(v4 * 88, 4, 1, 1);
    }
    *(uint64_u *)&g_14a49c368 = 0;
    v5 = *(uint32_u *)&g_14a49c348;
    *(uint32_u *)&g_14a49c384 = v5;
    if (v5 != 0) {
        *(uint64_u *)&g_14a49c368 = sub_144e333d0(v5 * 28, 4, 1, 1);
    }
    *(uint64_u *)&g_14a49c370 = 0;
    v6 = *(uint32_u *)&g_14a49c34c;
    *(uint32_u *)&g_14a49c388 = v6;
    if (v6 != 0) {
        *(uint64_u *)&g_14a49c370 = sub_144e333d0(v6 << 5, 4, 1, 1);
    }
    *(uint64_u *)&g_14a49c378 = 0;
    v7 = *(uint32_u *)&g_14a49c350;
    *(uint32_u *)&g_14a49c38c = v7;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = sub_144e333d0(v7 * 92, 4, 1, 1);
        *(uint64_u *)&g_14a49c378 = v8;
    }
    if (*(uint64_u *)&g_14a49c358 == 0) {
        return;
    }
    v9 = *(uint64_u *)&g_14a49c368;
    v10 = *(ptr_u *)&g_14a21ffb0;
    v11 = *(uint64_u *)&g_14a49c370;
    *(uint64_u *)local_b0 = *(uint64_u *)&g_14a49c360;
    *(uint32_u *)&local_b0[8] = 0;
    *(uint64_u *)&local_b0[16] = v9;
    *(uint32_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_b0[32] = v11;
    *(uint32_u *)&local_b0[40] = 0;
    *(uint64_u *)&local_b0[48] = v8;
    *(uint32_u *)&local_b0[56] = 0;
    *(uint128_u *)&local_128[12] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint128_t *)&local_128[32] = 0;
    *(uint128_u *)&local_128[44] = 0;
    *(uint8_t *)&local_128[60] = 1;
    if ((uint8_t)sub_144db7900(v10, local_128) != 0) {
        v12 = (struct s_1439d9bb0_33 *)v10->f0x0_64;
        v13 = ((uint32_t)v12->f0xc_16 & 0xfff) * v12->f0x8_32;
        *(uint32_u *)&local_128[12] = v13;
        *(uint32_u *)&local_128[8] = v13;
    }
    v14 = *(ptr_u *)local_128;
    *(uint32_u *)&g_14a21b790 = 0;
    __chkstk();
    sub_144e75fe0(local_68);
    if (*(uint32_u *)&g_14a3b7234 == 0) {
        sub_144e8abd0(local_128);
        return;
    }
    *(uint32_u *)&local_68[20] = 0;
    *(uint32_u *)&local_68[16] = 0;
    *(ptr_u *)&local_68[24] = v14;
    *(ptr_u *)&local_68[32] = local_228;
    v15 = 0;
    v16 = (uint64_t)local_228;
    for (;;) {
        v17 = *(uint16_u *)(g_14a3b7238 + (v15 << 1));
        v18 = v17 * 656;
        if ((*(uint8_t *)(g_14a226e4c + v18) & 0xe) == 0) {
            if ((*(uint8_t *)(g_14a226cb7 + v18) & 0xfe) != 2) {
                v19 = (void *)g_14a226bf0 + v18;
                *(uint64_u *)&local_b0[64] = v17;
                if (*(uint8_t *)(g_14a226cb5 + v18) != 1) {
                    v20 = *(ptr_u *)v19;
                    if (v20 == NULL) goto L_b83;
                    v21 = v20->f0x4_32;
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                        if (v23 != NULL) {
                            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                                v25 = v23->f0x30_32;
                                if ((v24 & v25) == v25) {
                                    v26 = (void *)v23->f0x0_64;
                                    v27 = v26 == NULL;
                                    if (!v27) {
                                        v28 = v26 + (uint32_t)v22 * v23->f0x8_32;
                                        v29 = *(ptr_u *)(v28 + 40);
                                        if (v29 != NULL) {
                                            v30 = v29->f0x10_32;
                                            v31 = sub_144ee1290();
                                            if (v30 == (uint32_t)v31 && (int16_t)v29->f0x14_16 >= 0) {
                                                v32 = v20->f0x0_8;
                                                if (v32 == 3 || (!v27 && v32 == 4)) {
                                                    v33 = sub_144f60190(*(uint32_u *)(v28 + 156));
                                                } else if (v32 != 6) {
                                                    v33 = (v31 & 0xffffffffffffff00) | (uint8_t)(v26 != NULL);
                                                } else {
                                                    v34 = (struct s_1439d9bb0_39 *)v20->f0x8_64;
                                                    if (v34 == NULL) {
                                                        v33 = 0;
                                                    } else {
                                                        v33 = ((uint64_t)v34 & 0xffffffffffffff00) | (uint8_t)((v34->f0xec_8 & 0x10) == 0);
                                                    }
                                                }
                                                v35 = *(uint8_t *)(v28 + 48);
                                                if (v35 == 2) {
                                                    v36 = (struct s_1439d9bb0_37 *)sub_144e34680(*(uint32_u *)(v28 + 156));
                                                    v37 = 1;
                                                    if (v36 != NULL) {
                                                        v38 = (struct s_1439d9bb0_38 *)v36->f0x10_64;
                                                        if (v38 != NULL) {
                                                            if ((int32_t)v38->f0xc4_32 <= 1) {
                                                                v37 = (int32_t)v38->f0xbc_32 > 1;
                                                            }
                                                        }
                                                    }
                                                    v39 = (struct s_1439d9bb0_39 *)v20->f0x8_64;
                                                    if (v39 == NULL) {
                                                        v40 = (struct s_1401348f0_0 *)sub_140134920(v29, v20->f0xa8_32, 0);
                                                        if (v37 != 0 || ((uint64_t)v39 | (uint64_t)v40) == 0) goto L_b75;
                                                    } else {
                                                        v41 = v39->f0xec_8;
                                                        v40 = (struct s_1401348f0_0 *)sub_140134920(v29, v20->f0xa8_32, 0);
                                                        if ((v41 & 0x10) != 0) goto L_b75;
                                                    }
                                                    if ((v32 & 0xfe) == 4) {
                                                        v42 = sub_1401348f0(v40, v20->f0xac_32);
                                                        if (v32 != 4) {
                                                            if (v42 == 0) goto L_b75;
                                                            v42 = VCALL(v42, 9)(v42, 0);
                                                        }
                                                        if (v42 == 0) goto L_b75;
                                                    }
                                                } else if (v35 != 4) {
                                                    if ((uint8_t)v33 != 0) goto L_b75;
                                                } else if ((*(uint8_t *)(g_14a226e49 + v18) & 8) != 0 && *(uint16_u *)(v28 + 192) == 10) goto L_b75;
                                                v43 = (struct s_1439d9bb0_40 *)VCALL(v29, 31)(v29);
                                                if (v43 == NULL) {
                                                    v43 = (struct s_1439d9bb0_40 *)VCALL(v29, 32)(v29);
                                                    v14 = *(ptr_u *)&local_68[24];
                                                    v16 = *(uint64_u *)&local_68[32];
                                                    if (*(uint8_t *)*(uint64_u *)v19 != 2) goto L_b70;
                                                    if (v43 == NULL) goto L_b83;
                                                } else {
                                                    v14 = *(ptr_u *)&local_68[24];
                                                    v16 = *(uint64_u *)&local_68[32];
                                                    if (*(uint8_t *)*(uint64_u *)v19 != 2) goto L_b70;
                                                }
                                                if (v43->f0x0_64 == 0 || v43->f0x8_32 == 0 || v43->f0xc_32 == -1) goto L_b83;
                                            L_b70:
                                                if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(g_14a226c00 + v18) + 8) + 32) == 0) {
                                                    v44 = *(uint32_u *)&local_68[20];
                                                    sub_144fe7080(v14 + (uint64_t)v44 * 384, v19, local_b0);
                                                    v45 = (void *)((uint64_t)v44 * 240 + *(uint64_u *)&g_14a49c358);
                                                    local_d8 = *(uint128_t *)local_68;
                                                    sub_144f56950(v45, v19, v44, &local_d8);
                                                    *(uint32_u *)&g_14a49c394 = *(uint32_u *)&g_14a49c394 + 1;
                                                    v46 = v44;
                                                    goto L_b81;
                                                }
                                                v47 = *(uint32_u *)&local_68[16];
                                                if (v47 != 128) {
                                                    *(uint32_u *)&local_68[16] = v47 + 1;
                                                    *(uint16_u *)(v16 + ((uint64_t)v47 << 1)) = *(uint64_u *)&local_b0[64];
                                                    goto L_b83;
                                                }
                                                v48 = *(uint32_u *)&g_14a3b7234;
                                                v15 = v15 + 1;
                                                *(uint32_u *)&local_68[16] = 128;
                                                if (v15 < v48) continue;
                                                v49 = 128;
                                                break;
                                            }
                                        L_b75:
                                            v14 = *(ptr_u *)&local_68[24];
                                        }
                                        v16 = *(uint64_u *)&local_68[32];
                                    }
                                }
                            }
                        }
                    }
                    goto L_b83;
                }
                v50 = *(uint32_u *)&local_68[20];
                sub_144fe7080(v14 + (uint64_t)v50 * 384, v19, local_b0);
                v51 = (void *)((uint64_t)v50 * 240 + *(uint64_u *)&g_14a49c358);
                local_e8 = *(uint128_t *)local_68;
                sub_144f56950(v51, v19, v50, &local_e8);
                *(uint32_u *)&g_14a49c390 = *(uint32_u *)&g_14a49c390 + 1;
                v46 = v50;
            L_b81:
                v52 = *(uint8_t *)(g_14a226cb6 + v18);
                *(uint32_u *)&local_68[20] = v46 + 1;
                *(uint8_t *)&g_14a49c3a0 = *(uint8_t *)&g_14a49c3a0 | (v52 == 1);
            }
        }
    L_b83:
        v15 = v15 + 1;
        if (v15 < *(uint32_u *)&g_14a3b7234) continue;
        v53 = *(uint32_u *)&local_68[16];
        if (v53 != 0) {
            v49 = v53;
            break;
        }
        sub_144e8abd0(local_128);
        return;
    }
    v54 = *(uint32_u *)&local_68[20];
    v55 = 0;
    do {
        v56 = v54 + v55;
        v57 = v56;
        v58 = (uint64_t)*(uint16_u *)(v16 + (v55 << 1)) * 656;
        v59 = (void *)g_14a226bf0 + v58;
        sub_144fe7080(v14 + v57 * 384, v59, local_b0);
        v60 = (void *)(v57 * 240 + *(uint64_u *)&g_14a49c358);
        local_c8 = *(uint128_t *)local_68;
        sub_144f56950(v60, v59, v56, &local_c8);
        *(uint32_u *)&g_14a49c398 = *(uint32_u *)&g_14a49c398 + 1;
        v55 = v55 + 1;
        *(uint8_t *)&g_14a49c3a0 = *(uint8_t *)&g_14a49c3a0 | (*(uint8_t *)(g_14a226cb6 + v58) == 1);
    } while (v49 != v55);
    sub_144e8abd0(local_128);
    return;
}

void sub_1439da3c0(void)
{
    void *v1, *v13, *v14, *v21;
    uint16_t v2, v16, v22, v31, v37;
    uint64_t v3, v7, v8, v9, v12, v29, v30, v32, v33, v35, v36;
    struct s_1439da3c0_35 *v4, *v17, *v19, *v20, *v23, *v25;
    uint8_t v5, v11, v18, v24, v27, v28;
    struct s_1439da3c0_38 *v6;
    struct s_1454793f0_0 *v10;
    int8_t v15;
    struct s_1439da3c0_49 *v26;
    uint32_t v34;
    uint8_t local_4c[12];

    if (*(uint32_u *)&g_14a49c390 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14a49c358;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint16_u *)&g_14a49c316;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v4 = *(ptr_u *)v3;
    if (v4->f0x1236e_16 != v2) {
        v4->f0x1236e_16 = v2;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ee_16 != v2) << 20) | (v4->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v4->f0x1236c_8 != v5) {
        v4->f0x1236c_8 = v5;
        v4->f0x12520_64 = ((uint32_t)(v4->f0x123ec_8 != v5) << 19) | (v4->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v6 = *(ptr_u *)&g_14a21b770;
    v7 = (uint32_t)v6->f0xc_16 & 0xfff;
    if (v4->f0x12420_64 != (uint64_t)v6 || v4->f0x12538_64 != v7) {
        v4->f0x12420_64 = (uint64_t)v6;
        v4->f0x12538_64 = v7;
        v4->f0x12523_8 = v4->f0x12523_8 | 0x20;
    }
    v4->f0x12530_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v8 = *(uint64_u *)&g_14a21b778;
    if (v4->f0x12638_64 != v8) {
        v4->f0x12638_64 = v8;
        v4->f0x12523_8 = v4->f0x12523_8 | 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    v9 = *(uint64_u *)&g_14a49c338;
    if (v4->f0x12320_64 != v9) {
        v4->f0x12320_64 = v9;
        v4->f0x12522_8 = v4->f0x12522_8 | 0x80;
    }
    v10 = *(ptr_u *)&g_14a49c308;
    v11 = *(uint8_t *)&g_14a49c31b;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(ptr_u *)v3;
    }
    sub_1454793f0(v10, v4, v11, 0);
    if (*(uint32_u *)&g_14a49c390 != 0) {
        v12 = 0;
        do {
            v13 = v1 + v12 * 240;
            v14 = v13 + 92;
            v15 = *(uint8_t *)v14;
            if ((v15 & 0x20) != 0) goto continue_b52;
            if (*(uint8_t *)(v13 + 64) == 1) goto continue_b52;
            if (v15 <= -1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v16 = *(uint16_u *)&g_14a49c318;
                v17 = *(ptr_u *)v3;
                if (v17->f0x1236e_16 != v16) {
                    v17->f0x1236e_16 = v16;
                    v17->f0x12520_64 = ((uint32_t)(v17->f0x123ee_16 != v16) << 20) | (v17->f0x12520_64 & 0xffffffffffefffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)v3;
                }
                v18 = *(uint8_t *)&g_14a49c31a;
                if (v17->f0x1236c_8 != v18) {
                    v17->f0x1236c_8 = v18;
                    v17->f0x12520_64 = ((uint32_t)(v17->f0x123ec_8 != v18) << 19) | (v17->f0x12520_64 & 0xfffffffffff7ffff);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v19 = *(ptr_u *)v3;
            *(uint32_u *)local_4c = *(uint32_u *)(v13 + 68);
            sub_144da1210(v19, local_4c, 1, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v20 = *(ptr_u *)v3;
            sub_140274750(v20, 36, 0, 0);
            if ((*(uint32_u *)v20->f0x12198_64 & 0xc000000) == 0) {
                if ((uint8_t)sub_144e88f60(v20) != 0) {
                    v21 = (void *)v20->f0x12198_64;
                    while ((*(uint32_u *)v21 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_4c[4] = v21;
                        sub_140037a50(v21, 0, 1);
                        v21 = *(ptr_u *)&local_4c[4];
                    }
                    sub_140056cb0(v20, __noarg, __noarg);
                }
            }
            if (*(int8_t *)v14 > -1) goto continue_b52;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint16_u *)&g_14a49c316;
            v23 = *(ptr_u *)v3;
            if (v23->f0x1236e_16 != v22) {
                v23->f0x1236e_16 = v22;
                v23->f0x12520_64 = ((uint32_t)(v23->f0x123ee_16 != v22) << 20) | (v23->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = *(ptr_u *)v3;
            }
            v24 = *(uint8_t *)&g_149c3d7e4;
            if (v23->f0x1236c_8 != v24) {
                v23->f0x1236c_8 = v24;
                v23->f0x12520_64 = ((uint32_t)(v23->f0x123ec_8 != v24) << 19) | (v23->f0x12520_64 & 0xfffffffffff7ffff);
            }
        continue_b52:
            v12 = v12 + 1;
        } while (v12 < *(uint32_u *)&g_14a49c390);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = *(ptr_u *)v3;
    v26 = (struct s_1439da3c0_49 *)v25->f0x12748_64;
    if (v26 == NULL) {
        v25->f0x12748_64 = 0;
        return;
    }
    v27 = v26->f0xa_8;
    if ((v27 & 0xf) == 0) {
        v25->f0x12748_64 = 0;
        return;
    }
    if ((v27 & 1) != 0) {
        v28 = v25->f0x12750_8;
        if (v25->f0x1236c_8 != v28) {
            v25->f0x1236c_8 = v28;
            v29 = v25->f0x12520_64;
            if (v25->f0x123ec_8 == v28) {
                v30 = v29 & 0xfffffffffff7ffff;
            } else {
                v30 = v29 | 0x80000;
            }
            v25->f0x12520_64 = v30;
        }
    }
    if ((v27 & 2) != 0) {
        v31 = v25->f0x12752_16;
        if (v25->f0x1236e_16 != v31) {
            v25->f0x1236e_16 = v31;
            v32 = v25->f0x12520_64;
            if (v25->f0x123ee_16 == v31) {
                v33 = v32 & 0xffffffffffefffff;
            } else {
                v33 = v32 | 0x100000;
            }
            v25->f0x12520_64 = v33;
        }
    }
    if ((v27 & 8) != 0) {
        v34 = v25->f0x12758_32;
        if (v25->f0x12368_32 != v34) {
            v25->f0x12368_32 = v34;
            v35 = v25->f0x12520_64;
            if (v25->f0x123e8_32 == v34) {
                v36 = v35 & 0xfffffffffdffffff;
            } else {
                v36 = v35 | 0x2000000;
            }
            v25->f0x12520_64 = v36;
        }
    }
    if ((v27 & 4) != 0) {
        v37 = v25->f0x12754_16;
        if (v25->f0x12378_16 != v37) {
            v25->f0x12378_16 = v37;
            v25->f0x12522_8 = v25->f0x12522_8 | 0x20;
        }
    }
    v25->f0x12748_64 = 0;
    return;
}

void sub_1439daa00(struct s_1439daa00_0 *a1, struct s_14248d350_1 *a2)
{
    uint8_t v1, v27, v46, v48;
    uint32_t v2, v3, v8, v10, v11, v16, v17, v25, v28, v52, v54, v56, v61, v62, v63;
    struct s_1439daa00_33 *v4, *v26;
    struct s_1401348f0_0 *v5;
    void *v6, *v14, *v42, *v65;
    struct s_1439daa00_36 *v7;
    struct s_1439daa00_41 *v9;
    struct s_1401348f0_0 *v12;
    struct s_1439daa00_34 *v13;
    struct s_1439daa00_65 *v15;
    struct s_1439daa00_35 *v18;
    uint128_t v19, v20, v21;
    uint16_t v22, v32;
    uint64_t v23, v35, v36, v41, v43, v58;
    struct s_1439daa00_39 *v24, *v37, *v57, *v60, *v64;
    struct s_1439daa00_43 *v29;
    struct s_1439daa00_45 *v30;
    struct s_1439daa00_46 *v31;
    struct s_1439daa00_47 *v33, *v38;
    struct s_1439daa00_48 *v34;
    struct s_1439daa00_52 *v39;
    int32_t v40;
    struct s_1439daa00_53 *v44;
    struct s_1439daa00_54 *v45;
    struct s_1439daa00_55 *v47;
    struct s_1439daa00_56 *v49;
    struct s_1439daa00_57 *v50;
    struct s_1439daa00_58 *v51;
    int64_t v53;
    struct s_1439daa00_60 *v55;
    struct s_1439daa00_63 *v59;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[48];
    uint32_t local_68;
    uint8_t local_64[36];

    v1 = a1->f0x5c_8;
    v2 = a1->f0x4c_32;
    local_a0 = (uint64_t)a1;
    if (v2 != 0) {
        v3 = a1->f0x50_32;
        if (v3 != 0) {
            *(v256_u *)local_98 = v256(0, 0, 0, 0);
            *(v256_u *)&local_98[16] = v256(0, 0, 0, 0);
            *(uint32_u *)local_98 = 0x3f800000;
            *(uint32_u *)&local_98[20] = 0x3f800000;
            *(uint32_u *)&local_98[40] = 0x3f800000;
            v4 = (struct s_1439daa00_33 *)a1->f0x8_64;
            if ((v1 & 8) != 0) {
                local_a4 = (int8_t)a1->f0x54_8 >> 1;
                v5 = (struct s_1401348f0_0 *)sub_140134920(v4, v2, 0);
                if (v5 != NULL) {
                    v6 = (void *)sub_1401348f0(v5, v3);
                    if (v6 != NULL) {
                        v7 = (struct s_1439daa00_36 *)VCALL(v4, 31)(v4, v3);
                        if (v7 != NULL && v7->f0x0_64 != 0) {
                            if (v7->f0x8_32 != 0) {
                                if (v7->f0xc_32 != -1) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v7, v7);
                                    v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 15))(v6);
                                    if (v8 != 0) {
                                        sub_141f960e0(v8 + v7->f0xc_32, 0, v7->f0x8_32, 0);
                                    }
                                }
                            }
                        }
                        v9 = *(ptr_u *)(local_a0 + 16);
                        VCALL(v6, 35)(v6, 0);
                        goto L_b25;
                    }
                }
                v9 = NULL;
            L_b25:
                local_a4 = local_a4 << 8;
                v10 = 0xffffffff;
                v11 = 0;
            } else {
                v12 = (struct s_1401348f0_0 *)sub_140134920(v4, v2, 1);
                if (v12 != NULL) {
                    v13 = (struct s_1439daa00_34 *)sub_1401348f0(v12, v3);
                    if (v13 != NULL) {
                        if ((uint8_t)sub_144fcc4f0(v13) != 0) {
                            VCALL(v13, 4)(v13, local_98, 0);
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13)   != 9) {
                                v14 = (void *)v4->f0x0_64;
                                if ((v1 & 1) == 0) {
                                    v15 = (struct s_1439daa00_65 *)VTCALL(v14, 31)(v4);
                                } else {
                                    v15 = (struct s_1439daa00_65 *)VTCALL(v14, 33)(v4);
                                }
                                local_a4 = 0;
                                if (v15 == NULL) {
                                    v10 = 0xffffffff;
                                } else {
                                    v16 = v4->f0xb04_32;
                                    if (v15->f0x0_64 == 0) {
                                        v10 = v16;
                                    } else if (v15->f0x8_32 == 0) {
                                        v10 = v16;
                                    } else if (v15->f0xc_32 == -1) {
                                        v10 = v16;
                                    } else {
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v15, v15);
                                        v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v13, 15))(v13);
                                        if (v17 != 0) {
                                            sub_141f960e0((v16 == -1 ? v17 : 0) + v15->f0xc_32, 0, v15->f0x8_32, 0);
                                            v10 = v16;
                                            v11 = v17;
                                            goto L_b111;
                                        }
                                        v10 = v16;
                                    }
                                }
                                v11 = 0;
                            L_b111:
                                v18 = (struct s_1439daa00_35 *)local_a0;
                            } else {
                                v18 = (struct s_1439daa00_35 *)local_a0;
                                local_a4 = 0;
                                v10 = 0xffffffff;
                                v11 = 0;
                            }
                            v9 = (struct s_1439daa00_41 *)v18->f0x10_64;
                            goto L_b26;
                        }
                    }
                }
                local_a4 = 0;
                v9 = NULL;
                v10 = 0xffffffff;
                v11 = 0;
            }
        L_b26:
            v19 = *(uint128_t *)&local_98[16];
            v20 = *(uint128_t *)&local_98[32];
            v21 = v_shuffle32x4(*(uint128_t *)local_98, v19, 0, 1, 2, 4);
            *(v256_u *)local_64 = v_shuffle64x4(concat256_128(v_shuffle32x4(v19, v19, 1, 2, 6, 7), v21), concat256_128(v20, v21), 0, 5, 2, 6);
            *(uint32_u *)&local_64[32] = (uint32_t)(v20 >> 64);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v22 = *(uint16_u *)&g_14a49c32c;
            if (v22 != 0) {
                v23 = (uint32_t)v22 >> 2;
                v24 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
                sub_144d9dcb0(v24, v22, sub_144e51990(v24, v22, local_64, 36, 36, 0));
                *(uint16_u *)((void *)v24 + (v23 << 1) + 0x6200) = 0;
            }
            v25 = 0;
            goto L_b65;
        }
    }
    v26 = (struct s_1439daa00_33 *)a1->f0x8_64;
    if ((v1 & 1) != 0) {
        v27 = v26->f0x138_8;
        v28 = (uint64_t)v27 - 10;
        if (v28 > 7) {
            if (v27 != 4) goto L_1439dadc0;
            v10 = 0xffffffff;
        } else {
            switch ((uint64_t)v28) {
            case 0: case 5: case 7:
                v10 = 0xffffffff;
                break;
            case 1: case 2: case 3: case 4:
                goto L_1439dadc0;
            case 6:
                v10 = v26->f0xb08_32;
                break;
            default:
                __unreachable();
            }
        }
        v29 = (struct s_1439daa00_43 *)VCALL(v26, 33)(v26, v2);
        if (v29 == NULL) {
            v29 = (struct s_1439daa00_43 *)VCALL(v26, 32)(v26);
            if (v29 == NULL) goto L_b40;
        }
        if (v29->f0x0_64 != 0 && v29->f0x8_32 != 0 && v29->f0xc_32 != -1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_144e35310(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v29, v29);
        }
    L_b40:
        VCALL(v26, 11)(v26, local_98);
        v30 = (struct s_1439daa00_45 *)sub_144e929d0(*(uint32_u *)local_98);
        v31 = (struct s_1439daa00_46 *)sub_144e4c850(v30->f0x58_32, v30->f0x84_8);
        v32 = v31->f0xd8_16;
        if (v32 == 0xffff) {
            return;
        }
        v9 = (struct s_1439daa00_41 *)((uint64_t)v32 * 272 + v31->f0x18_64);
        v11 = 0;
        v25 = 0;
        goto L_b64;
    }
L_1439dadc0:
    v33 = (struct s_1439daa00_47 *)VCALL(v26, 31)(v26, v2);
    if ((int8_t)v26->f0x125_8 <= -1) {
        sub_144efb9c0(v26, 0);
        sub_14557f310(v26->f0x108_32);
        VCALL(v26, 11)(v26, &local_68);
        v34 = (struct s_1439daa00_48 *)sub_144e929d0(local_68);
        if (v34 == NULL) {
            v35 = 0;
        } else {
            v35 = v34->f0x60_64;
        }
        sub_14261ddc0(v35);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14261f0f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v35);
    }
    v36 = sub_144e3dcc0(v26->f0xe4_32);
    if (v33 == NULL) {
        v33 = (struct s_1439daa00_47 *)VCALL(v26, 32)(v26);
        if (v33 == NULL || v33->f0x0_64 == 0 || v33->f0x8_32 == 0 || v33->f0xc_32 == -1) goto L_b63;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v38 = v33;
    } else {
        if (v33->f0x0_64 == 0 || v33->f0x8_32 == 0 || v33->f0xc_32 == -1) goto L_b63;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v37 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v38 = v33;
    }
    sub_144e35310(v37, v33, v38);
L_b63:
    v9 = (struct s_1439daa00_41 *)v26->f0x8_64;
    v10 = 0xffffffff;
    v11 = 0;
    v25 = (uint32_t)(uint8_t)v36 << 1;
L_b64:
    local_a4 = 0;
L_b65:
    if (v9 == NULL) {
        return;
    }
    if (v9->f0x50_64 == 0) {
        return;
    }
    sub_144e7bd10(v10, 0xffffffff);
    sub_144e96e50(v11);
    v39 = (struct s_1439daa00_52 *)local_a0;
    v40 = v39->f0xe0_32;
    if (v40 != 0) {
        v41 = (uint64_t)v39 + ((int64_t)v40 << 2) + 96;
        v42 = (void *)*(uint64_t __seg_gs *)0x58;
        local_a4 = local_a4 | v25;
        v43 = *(uint64_u *)v42 + 4776;
        v44 = (void *)v39 + 96;
        do {
            v45 = (struct s_1439daa00_54 *)v9->f0x50_64;
            v46 = v44->f0x2_8;
            if (v45->f0x8_16 <= (uint16_t)v46) goto continue_b88;
            v47 = *(ptr_u *)(v45->f0x0_64 + ((uint64_t)v46 << 3));
            v48 = v44->f0x3_8;
            if (v47->f0x36_16 <= (uint16_t)v48) goto continue_b88;
            v49 = *(ptr_u *)(v47->f0x8_64 + ((uint64_t)v48 << 3));
            v50 = (struct s_1439daa00_57 *)v49->f0x8_64;
            if (*(uint32_u *)v50->f0x40_64 == 0) goto continue_b88;
            v51 = (struct s_1439daa00_58 *)v49->f0x40_64;
            if (v51 == NULL) {
                v52 = 0;
            } else {
                v53 = v51->f0x8_64;
                if (((uint64_t)v53 >> 39) & 1) {
                    if (v53 > -1) {
                        v54 = 0;
                    } else {
                        v54 = ((*(uint32_u *)*(uint64_u *)(v51->f0x0_64 + 24) >> 17) & 0x1fff) | 0x2000;
                    }
                    v52 = v54 << 18;
                } else {
                    v52 = 0;
                }
            }
            v55 = (struct s_1439daa00_60 *)local_a0;
            v56 = v55->f0x5c_32;
            sub_144e565a0(((uint8_t)v56 & 2) >> 1, v55->f0x5e_16);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v57 = *(ptr_u *)v43;
            v58 = v50->f0x18_64;
            if (v57->f0xda40_64 != v58) {
                sub_144f80240(v57, v58, ((uint32_t)v50->f0xc_16 & 0xfff) * v50->f0x8_32);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v59 = (struct s_1439daa00_63 *)local_a0;
            v60 = *(ptr_u *)v43;
            v61 = ((v56 >> 4) & 1) | local_a4;
            v62 = v59->f0x48_32;
            v63 = v52 | v44->f0x3_8;
            *(uint32_u *)local_98 = v59->f0x44_32;
            *(uint32_u *)&local_98[4] = v63;
            *(uint32_u *)&local_98[8] = v62;
            *(uint32_u *)&local_98[12] = v61;
            sub_144da1210(v60, local_98, 4, 0);
            if (a2 == NULL) goto continue_b88;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v64 = *(ptr_u *)v43;
            sub_14248d350(v64, a2, (uint32_t)v44->f0x0_16 * 20, __noarg);
            if ((*(uint32_u *)v64->f0x12198_64 & 0xc000000) != 0) goto continue_b88;
            if ((uint8_t)sub_144e88f60(v64) == 0) goto continue_b88;
            v65 = (void *)v64->f0x12198_64;
            while ((*(uint32_u *)v65 & 0xe000000) != 0x2000000) {
                sub_140037a50(v65, 0, 1);
            }
            sub_140056cb0(v64, __noarg, __noarg);
        continue_b88:
            v44 = (void *)v44 + 4;
        } while ((uint64_t)v44 != v41);
    }
    sub_144d9efb0();
    return;
}

void sub_1439db290(struct s_1439db290_0 *a1)
{
    struct s_1439db290_34 *v1;
    struct s_1439db290_35 *v2;
    uint64_t v3, v4;
    struct s_1439db290_38 *v5, *v6, *v7;
    void *v8;
    uint8_t local_30[8];

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439db290_35 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if (*(uint32_u *)sub_144e29fc0(v2) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x18_64;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v5 = *(ptr_u *)v4;
    if (v5->f0xda40_64 != v3) {
        sub_144f80240(v5, v3, ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(ptr_u *)v4;
    *(uint32_u *)local_30 = a1->f0x44_32;
    *(uint32_u *)&local_30[4] = 0;
    sub_144da1210(v6, local_30, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)v4;
    sub_14517acc0(v7, v1->f0x10_32, 0);
    if ((*(uint32_u *)v7->f0x12198_64 & 0xc000000) != 0) {
        return;
    }
    if ((uint8_t)sub_144e88f60(v7) == 0) {
        return;
    }
    v8 = (void *)v7->f0x12198_64;
    while ((*(uint32_u *)v8 & 0xe000000) != 0x2000000) {
        sub_140037a50(v8, 0, 1);
    }
    sub_140056cb0(v7, __noarg, __noarg);
    return;
}

int32_t sub_1439db400(uint8_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v9, v11, v14, v26;
    uint64_t v2, v5, v15, v21, v22, v24, v25, v27, v28;
    struct s_1439db400_33 *v3;
    struct s_1439db400_34 *v4;
    struct s_1439db400_37 *v6;
    void *v7, *v10, *v16;
    struct s_1439db400_40 *v8;
    struct s_1439db400_42 *v12;
    struct s_1454793f0_0 *v13;
    struct s_1439db400_46 *v17;
    struct s_1439db400_47 *v18;
    uint8_t v19, v20;
    uint16_t v23, v29;
    uint8_t local_59;
    uint64_t local_58;
    uint8_t local_4c[6];
    uint8_t local_46[6];

    v1 = *(uint32_u *)(g_14a49c394 + ((uint64_t)a3 << 2));
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_59 = a1;
        sub_1455648b0();
        v3 = *(ptr_u *)&g_14909a428;
        v4 = *(ptr_u *)&g_14909eaa0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v6 = *(ptr_u *)v5;
        if (v6->f0x12638_64 != (uint64_t)v4) {
            v6->f0x12638_64 = (uint64_t)v4;
            v6->f0x12523_8 = v6->f0x12523_8 | 1;
        }
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        local_58 = v5;
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = *(ptr_u *)local_58;
        }
        if (v4 != NULL) {
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v6->f0x121a4_8 = 1;
                *(uint32_u *)local_4c = 0xffffffff;
                *(uint16_u *)&local_4c[4] = 0xffff;
                sub_144dbce00(v6, 0, v4, local_4c, 264);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v3 != NULL) {
            if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = *(ptr_u *)local_58;
                v8->f0x121a4_8 = 1;
                *(uint32_u *)local_46 = 0xffffffff;
                *(uint16_u *)&local_46[4] = 0xffff;
                sub_144dbce00(v8, 0, v3, local_46, 262);
            }
        }
        if (a3 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)g_14a49c394;
        }
        v10 = *(ptr_u *)&g_14a49c358;
        v11 = *(uint32_u *)&g_14a49c390;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(ptr_u *)local_58;
        if (v12->f0x12320_64 != 0) {
            v12->f0x12320_64 = 0;
            v12->f0x12522_8 = v12->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)local_58;
        }
        if (v12->f0x12530_32 != 0) {
            *(v256_t *)((void *)v12 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v12 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v12 + 0x12618) = v256(0, 0, 0, 0);
            v12->f0x12523_8 = v12->f0x12523_8 | 0x20;
        }
        v12->f0x12530_32 = 0;
        v13 = *(ptr_u *)&g_14a49c308;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)local_58;
        }
        sub_1454793f0(v13, v12, local_59, 0);
        v14 = v9 + v11;
        v2 = 0;
        v15 = v1;
        do {
            v16 = v10 + (uint64_t)v14 * 240;
            if ((*(uint8_t *)(v16 + 92) & 0x20) == 0 && *(uint8_t *)(v16 + 64) == a2 && *(uint64_u *)(v16 + 24) == 0) {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1439daa00)(v16, v3));
            }
            v14 = v14 + 1;
            v15 = v15 - 1;
        } while (v15 != 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)local_58;
        v18 = (struct s_1439db400_47 *)v17->f0x12748_64;
        if (v18 == NULL) {
            v17->f0x12748_64 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v19 = v18->f0xa_8;
        if ((v19 & 0xf) == 0) {
            v17->f0x12748_64 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((v19 & 1) != 0) {
            v20 = v17->f0x12750_8;
            if (v17->f0x1236c_8 != v20) {
                v17->f0x1236c_8 = v20;
                v21 = v17->f0x12520_64;
                if (v17->f0x123ec_8 == v20) {
                    v22 = v21 & 0xfffffffffff7ffff;
                } else {
                    v22 = v21 | 0x80000;
                }
                v17->f0x12520_64 = v22;
            }
        }
        if ((v19 & 2) != 0) {
            v23 = v17->f0x12752_16;
            if (v17->f0x1236e_16 != v23) {
                v17->f0x1236e_16 = v23;
                v24 = v17->f0x12520_64;
                if (v17->f0x123ee_16 == v23) {
                    v25 = v24 & 0xffffffffffefffff;
                } else {
                    v25 = v24 | 0x100000;
                }
                v17->f0x12520_64 = v25;
            }
        }
        if ((v19 & 8) != 0) {
            v26 = v17->f0x12758_32;
            if (v17->f0x12368_32 != v26) {
                v17->f0x12368_32 = v26;
                v27 = v17->f0x12520_64;
                if (v17->f0x123e8_32 == v26) {
                    v28 = v27 & 0xfffffffffdffffff;
                } else {
                    v28 = v27 | 0x2000000;
                }
                v17->f0x12520_64 = v28;
            }
        }
        if ((v19 & 4) != 0) {
            v29 = v17->f0x12754_16;
            if (v17->f0x12378_16 != v29) {
                v17->f0x12378_16 = v29;
                v17->f0x12522_8 = v17->f0x12522_8 | 0x20;
            }
        }
        v17->f0x12748_64 = 0;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_1439db8a0(uint8_t a1)
{
    uint64_t v1, v3, v4, v8, v15, v16, v18, v19, v21, v22;
    void *v2, *v10;
    struct s_1439db8a0_35 *v5, *v11;
    struct s_1454793f0_0 *v6;
    uint32_t v7, v9, v20;
    struct s_1439db8a0_39 *v12;
    uint8_t v13, v14;
    uint16_t v17, v23;

    if (*(uint32_u *)&g_14a49c394 == 0) {
        v1 = 0;
    } else {
        sub_1455648b0();
        v2 = *(ptr_u *)&g_14a49c358;
        v3 = *(uint32_u *)&g_14a49c390;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v5 = *(ptr_u *)v4;
        if (v5->f0x12320_64 != 0) {
            v5->f0x12320_64 = 0;
            v5->f0x12522_8 = v5->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
        }
        if (v5->f0x12530_32 != 0) {
            *(v256_t *)((void *)v5 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v5 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v5 + 0x12618) = v256(0, 0, 0, 0);
            v5->f0x12523_8 = v5->f0x12523_8 | 0x20;
        }
        v5->f0x12530_32 = 0;
        v6 = *(ptr_u *)&g_14a49c308;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = *(ptr_u *)v4;
        }
        sub_1454793f0(v6, v5, a1, 0);
        v7 = *(uint32_u *)&g_14a49c394;
        if (v7 == 0) {
            v1 = 0;
        } else {
            v8 = 0;
            v1 = 0;
            v9 = v7;
            do {
                v10 = v2 + (uint64_t)(uint32_t)(v3 + v8) * 240;
                if ((*(uint8_t *)(v10 + 92) & 0x20) == 0 && *(uint8_t *)(v10 + 64) == 1 && *(uint64_u *)(v10 + 24) != 0) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_1439db290)(v10));
                    v9 = *(uint32_u *)&g_14a49c394;
                }
                v8 = v8 + 1;
            } while (v8 < v9);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(ptr_u *)v4;
        v12 = (struct s_1439db8a0_39 *)v11->f0x12748_64;
        if (v12 == NULL) {
            v11->f0x12748_64 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v13 = v12->f0xa_8;
        if ((v13 & 0xf) == 0) {
            v11->f0x12748_64 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if ((v13 & 1) != 0) {
            v14 = v11->f0x12750_8;
            if (v11->f0x1236c_8 != v14) {
                v11->f0x1236c_8 = v14;
                v15 = v11->f0x12520_64;
                if (v11->f0x123ec_8 == v14) {
                    v16 = v15 & 0xfffffffffff7ffff;
                } else {
                    v16 = v15 | 0x80000;
                }
                v11->f0x12520_64 = v16;
            }
        }
        if ((v13 & 2) != 0) {
            v17 = v11->f0x12752_16;
            if (v11->f0x1236e_16 != v17) {
                v11->f0x1236e_16 = v17;
                v18 = v11->f0x12520_64;
                if (v11->f0x123ee_16 == v17) {
                    v19 = v18 & 0xffffffffffefffff;
                } else {
                    v19 = v18 | 0x100000;
                }
                v11->f0x12520_64 = v19;
            }
        }
        if ((v13 & 8) != 0) {
            v20 = v11->f0x12758_32;
            if (v11->f0x12368_32 != v20) {
                v11->f0x12368_32 = v20;
                v21 = v11->f0x12520_64;
                if (v11->f0x123e8_32 == v20) {
                    v22 = v21 & 0xfffffffffdffffff;
                } else {
                    v22 = v21 | 0x2000000;
                }
                v11->f0x12520_64 = v22;
            }
        }
        if ((v13 & 4) != 0) {
            v23 = v11->f0x12754_16;
            if (v11->f0x12378_16 != v23) {
                v11->f0x12378_16 = v23;
                v11->f0x12522_8 = v11->f0x12522_8 | 0x20;
            }
        }
        v11->f0x12748_64 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_1439dbbf0(void)
{
    uint64_t v1, v6, v18, v27;
    struct s_1439dbbf0_35 *v2, *v11, *v13, *v15, *v22, *v23, *v24, *v26;
    uint16_t v3, v4;
    uint8_t v5;
    struct s_1439dbbf0_41 *v7;
    struct s_1439dbbf0_42 *v8;
    struct s_1439dbbf0_43 *v9;
    struct s_1439dbbf0_45 *v10;
    struct s_1439dbbf0_47 *v12, *v25;
    struct s_1439dbbf0_49 *v14;
    uint128_t v16;
    struct s_144fc6950_2 *v17;
    void *v19;
    struct s_145003f30_0 *v20;
    struct s_1439dbbf0_55 *v21;
    uint8_t local_5e[6];
    uint8_t local_58[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    if (v2->f0x1237d_8 != 4) {
        v2->f0x1237d_8 = 4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123fd_8 != 4) << 18) | (v2->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = *(uint16_u *)&g_14a49c32e;
    if (v2->f0x12378_16 != v3) {
        v2->f0x12378_16 = v3;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v4 = *(uint16_u *)&g_14a49c330;
    if (v2->f0x1236e_16 != v4) {
        v2->f0x1236e_16 = v4;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ee_16 != v4) << 20) | (v2->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    if (v2->f0x12368_32 != 1) {
        v2->f0x12368_32 = 1;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123e8_32 != 1) << 25) | (v2->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v2->f0x1236c_8 != v5) {
        v2->f0x1236c_8 = v5;
        v2->f0x12520_64 = ((uint32_t)(v2->f0x123ec_8 != v5) << 19) | (v2->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v6 = *(uint64_u *)&g_14a49c338;
    if (v2->f0x12320_64 != v6) {
        v2->f0x12320_64 = v6;
        v2->f0x12522_8 = v2->f0x12522_8 | 0x80;
    }
    sub_14206b720();
    v7 = (struct s_1439dbbf0_41 *)sub_144fbbf20(0);
    v8 = (struct s_1439dbbf0_42 *)sub_144fbbf20(1);
    v9 = (struct s_1439dbbf0_43 *)sub_144fbbf20(3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (struct s_1439dbbf0_45 *)v7->f0x8_64;
    if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v11 = *(ptr_u *)v1;
        v11->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v11, 0, v10, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = (struct s_1439dbbf0_47 *)v8->f0x8_64;
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = *(ptr_u *)v1;
        v13->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v13, 0, v12, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = (struct s_1439dbbf0_49 *)v9->f0x8_64;
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v15 = *(ptr_u *)v1;
        v15->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v15, 0, v14, local_58, 259);
    }
    v16 = *(uint128_t *)&g_1491886a0;
    v17 = *(ptr_u *)&g_149188b78;
    *(v256_u *)local_58 = *(v256_t *)&g_149188680;
    *(uint128_t *)&local_58[32] = v16;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v18 == 1) {
        *(uint8_t *)v18 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v19 = (void *)*(uint64_t __seg_gs *)0x58;
        v20 = *(ptr_u *)(*(uint64_u *)v19 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v20 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    }
    sub_1402aab70(*(uint64_u *)v1, 6, local_58, v17, 0, 1);
    sub_145003f30(v20, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)(sub_1452159a0() + 8);
    if ((uint16_t)(v21->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v22 = *(ptr_u *)v1;
        v22->f0x121a4_8 = 1;
        *(uint32_u *)local_5e = 0xffffffff;
        *(uint16_u *)&local_5e[4] = 0xffff;
        sub_144dbce00(v22, 0, v21, local_5e, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)v1;
    if (v23->f0x1237d_8 != 4) {
        v23->f0x1237d_8 = 4;
        v23->f0x12520_64 = ((uint32_t)(v23->f0x123fd_8 != 4) << 18) | (v23->f0x12520_64 & 0xfffffffffffbffff);
    }
    sub_1439db400(*(uint8_t *)&g_14a49c312, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)v1;
    if (v24->f0x12368_32 != 0) {
        v24->f0x12368_32 = 0;
        v24->f0x12520_64 = ((uint32_t)(v24->f0x123e8_32 != 0) << 25) | (v24->f0x12520_64 & 0xfffffffffdffffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v25 = (struct s_1439dbbf0_47 *)v8->f0x8_64;
    if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v26 = *(ptr_u *)v1;
        v26->f0x121a4_8 = 1;
        *(uint32_u *)local_5e = 0xffffffff;
        *(uint16_u *)&local_5e[4] = 0xffff;
        sub_144dbce00(v26, 0, v25, local_5e, 259);
    }
    sub_1439da3c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint64_u *)v1 + 0x1237c;
    if (*(uint8_t *)v27 == 1) {
        *(uint8_t *)v27 = 0;
    }
    return;
}

void sub_1439dc220(uint64_t a1)
{
    uint64_t rsi;
    uint64_t rbp;
    void *v1, *v50, *v51, *v55;
    uint64_t v2, v7, v8, v11, v28, v29, v30, v31, v32, v34, v35, v45, v46, v48, v60, v62, v64, v68;
    struct s_1439dc220_35 *v3, *v13, *v15, *v17, *v18, *v19, *v25, *v44, *v53, *v54, *v56, *v66, *v69;
    uint16_t v4, v9, v21, v27, v33, v61, v65;
    uint8_t v5, v6, v22, v36, v39, v40, v41, v42, v49, v52, v58, v59, v67;
    uint32_t v10, v37, v63;
    struct s_1439dc220_42 *v12;
    struct s_1439dc220_45 *v14;
    struct s_1439dc220_48 *v16;
    struct s_1439dc220_50 *v20;
    bool v23;
    struct s_1439dc220_55 *v24;
    struct s_1439dc220_57 *v26;
    struct s_1439dc220_59 *v38;
    struct s_1439dc220_60 *v43;
    struct s_1454793f0_0 *v47;
    struct s_1439dc220_67 *v57;
    uint8_t local_59;
    uint8_t local_58[24];

    v1 = *(ptr_u *)&g_14a49c358;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    if (v3->f0x1237d_8 != 4) {
        v3->f0x1237d_8 = 4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v4 = *(uint16_u *)&g_14909ebc0;
    if (v3->f0x1236e_16 != v4) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v5 = *(uint8_t *)&g_149c3d7e4;
    if (v3->f0x1236c_8 != v5) {
        v3->f0x1236c_8 = v5;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ec_8 != v5) << 19) | (v3->f0x12520_64 & 0xfffffffffff7ffff);
    }
    v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)a1 == 0) {
        if (v6 == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        v7 = sub_14010a0b0();
        if (v3->f0x12378_16 != (uint16_t)v7) {
            v3->f0x12378_16 = v7;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
            rbp = (uint32_t)v7;
        }
    } else {
        if (v6 == 0) {
            sub_1455db994();
            v3 = *(ptr_u *)v2;
        }
        v8 = sub_1455af510();
        v9 = v3->f0x12378_16;
        if (v9 == (uint16_t)v8) {
            rbp = (uint32_t)v8;
        } else {
            v3->f0x12378_16 = v8;
            v10 = v9;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
            rbp = v10;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
    }
    v11 = *(uint64_u *)&g_14a49c338;
    if (v3->f0x12320_64 != v11) {
        v3->f0x12320_64 = v11;
        v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
    }
    sub_14206b720();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(ptr_u *)(*(uint64_u *)&g_149188b40 + 8);
    if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v13 = *(ptr_u *)v2;
        v13->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v13, 0, v12, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)(sub_144e6b070() + 8);
    if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v15 = *(ptr_u *)v2;
        v15->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v15, 0, v14, local_58, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)(sub_145267130() + 8);
    if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v17 = *(ptr_u *)v2;
        v17->f0x121a4_8 = 1;
        *(uint32_u *)local_58 = 0xffffffff;
        *(uint16_u *)&local_58[4] = 0xffff;
        sub_144dbce00(v17, 0, v16, local_58, 259);
    }
    v18 = (struct s_1439dc220_35 *)sub_1425cd3d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)v2;
    *(uint16_u *)&local_58[12] = v18->f0x16_16;
    *(uint32_u *)&local_58[8] = v18->f0x12_32;
    v20 = (struct s_1439dc220_50 *)v18->f0x8_64;
    if (v20 != NULL && (uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v19->f0x121a4_8 = 1;
        v21 = *(uint16_u *)&local_58[12];
        *(uint32_u *)local_58 = *(uint32_u *)&local_58[8];
        *(uint16_u *)&local_58[4] = v21;
        sub_144dbce00(v19, 1, v20, local_58, 261);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 35);
    v22 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    v23 = (uint8_t)a1 != 1;
    if (v23) {
        if (v22 == 0) {
            sub_1455db994();
        }
        v24 = *(ptr_u *)(sub_1415f2300() + 8);
        if ((uint16_t)(v24->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v25 = *(ptr_u *)v2;
            v25->f0x121a4_8 = 1;
            *(uint32_u *)local_58 = 0xffffffff;
            *(uint16_u *)&local_58[4] = 0xffff;
            sub_144dbce00(v25, 0, v24, local_58, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(ptr_u *)v2;
        v26 = (struct s_1439dc220_57 *)sub_1415f2300();
        v27 = *(uint16_u *)&g_14a49c32a;
        if (v27 == 0) {
            v28 = 0x280bb3;
            v29 = 0x280bb0;
            v30 = 0x280bbc;
        } else {
            rsi = (uint32_t)v27 >> 2;
            v31 = *(uint64_u *)(v26->f0x8_64 + 40);
            v32 = (uint64_t)v18 + (rsi << 3) + 64;
            if (*(uint64_u *)v32 == v31) {
                v28 = 0x280bb3;
                v29 = 0x280bb0;
                v30 = 0x280bbc;
            } else {
                *(uint64_u *)v32 = v31;
                v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v18, v27, 0, 0x280bb3);
                v28 = 0x280bb3;
                v29 = 0x280bb0;
                v30 = 0x280bbc;
                *(uint16_u *)((void *)v18 + (rsi << 1) + 0x6200) = 0;
            }
        }
    } else {
        if (v22 == 0) {
            sub_1455db994();
        }
        v33 = *(uint16_u *)&g_14a49c32a;
        if (v33 == 0) {
            v28 = 0x280bb5;
            v29 = 0x280bb1;
            v30 = 0x280bbd;
        } else {
            v18 = *(ptr_u *)v2;
            rsi = (uint32_t)v33 >> 2;
            v34 = *(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40);
            v35 = (uint64_t)v18 + (rsi << 3) + 64;
            if (*(uint64_u *)v35 == v34) {
                v28 = 0x280bb5;
                v29 = 0x280bb1;
                v30 = 0x280bbd;
            } else {
                *(uint64_u *)v35 = v34;
                v18->f0x20_64 = v18->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
                ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v18, v33, 0, 0x280bb5);
                v28 = 0x280bb5;
                v29 = 0x280bb1;
                v30 = 0x280bbd;
                *(uint16_u *)((void *)v18 + (rsi << 1) + 0x6200) = 0;
            }
        }
    }
    v36 = *(uint8_t *)(g_14a21b760 + v28);
    v37 = (rsi & 0xffffffffffffff00) | *(uint8_t *)(g_14a21b760 + v29);
    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v39 = v38->f0x8_8;
    if (*(uint32_u *)&g_14a49c390 == 0) {
        v40 = v39;
        v41 = v36;
    } else {
        v42 = *(uint8_t *)(g_14a21b760 + v30);
        if (v39 == 0) {
            sub_1455db994();
        }
        v43 = *(ptr_u *)&g_14a21b770;
        v44 = *(ptr_u *)v2;
        v45 = (uint32_t)v43->f0xc_16 & 0xfff;
        if (v44->f0x12420_64 != (uint64_t)v43 || v44->f0x12538_64 != v45) {
            v44->f0x12420_64 = (uint64_t)v43;
            v44->f0x12538_64 = v45;
            v44->f0x12523_8 = v44->f0x12523_8 | 0x20;
        }
        v44->f0x12530_32 = 1;
        local_59 = v36;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)v2;
        }
        v46 = *(uint64_u *)&g_14a21b778;
        if (v44->f0x12638_64 != v46) {
            v44->f0x12638_64 = v46;
            v44->f0x12523_8 = v44->f0x12523_8 | 1;
        }
        v47 = *(ptr_u *)&g_14a49c308;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = *(ptr_u *)v2;
        }
        sub_1454793f0(v47, v44, v42, 0);
        if (*(uint32_u *)&g_14a49c390 != 0) {
            v48 = 0;
            v49 = __clobbered_rcx;
            do {
                v50 = v1 + v48 * 240;
                v51 = v50 + 92;
                v52 = *(uint8_t *)v51;
                v49 = v52;
                if ((v52 & 0x20) != 0 || *(uint8_t *)(v50 + 64) == 0) goto continue_b86;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v49 = *(uint8_t *)v51;
                }
                sub_144e565a0((v49 & 2) >> 1, *(uint16_u *)(v50 + 94));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v53 = *(ptr_u *)v2;
                *(uint32_u *)local_58 = *(uint32_u *)(v50 + 68);
                sub_144da1210(v53, local_58, 1, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v54 = *(ptr_u *)v2;
                sub_140274750(v54, 36, 0, 0);
                if ((*(uint32_u *)v54->f0x12198_64 & 0xc000000) != 0) {
                    v49 = __clobbered_rcx;
                    v44 = (struct s_1439dc220_35 *)__clobbered_rdx;
                    goto continue_b86;
                }
                if ((uint8_t)sub_144e88f60(v54) == 0) {
                    v49 = __clobbered_rcx;
                    v44 = (struct s_1439dc220_35 *)__clobbered_rdx;
                    goto continue_b86;
                }
                v55 = (void *)v54->f0x12198_64;
                while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_58[16] = v55;
                    sub_140037a50(v55, 0, 1);
                    v55 = *(ptr_u *)&local_58[16];
                }
                sub_140056cb0(v54, __noarg, __noarg);
                v49 = __clobbered_rcx;
                v44 = (struct s_1439dc220_35 *)__clobbered_rdx;
            continue_b86:
                v48 = v48 + 1;
            } while (v48 < *(uint32_u *)&g_14a49c390);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = (struct s_1439dc220_35 *)__clobbered_rdx;
        }
        v56 = *(ptr_u *)v2;
        v41 = local_59;
        v57 = (struct s_1439dc220_67 *)v56->f0x12748_64;
        if (v57 != NULL) {
            v58 = v57->f0xa_8;
            if ((v58 & 0xf) != 0) {
                if ((v58 & 1) != 0) {
                    v59 = v56->f0x12750_8;
                    if (v56->f0x1236c_8 != v59) {
                        v56->f0x1236c_8 = v59;
                        v60 = v56->f0x12520_64;
                        if (v56->f0x123ec_8 == v59) {
                            v44 = (struct s_1439dc220_35 *)(v60 & 0xfffffffffff7ffff);
                        } else {
                            v44 = (struct s_1439dc220_35 *)(v60 | 0x80000);
                        }
                        v56->f0x12520_64 = (uint64_t)v44;
                    }
                }
                if ((v58 & 2) != 0) {
                    v61 = v56->f0x12752_16;
                    if (v56->f0x1236e_16 != v61) {
                        v56->f0x1236e_16 = v61;
                        v62 = v56->f0x12520_64;
                        if (v56->f0x123ee_16 == v61) {
                            v44 = (struct s_1439dc220_35 *)(v62 & 0xffffffffffefffff);
                        } else {
                            v44 = (struct s_1439dc220_35 *)(v62 | 0x100000);
                        }
                        v56->f0x12520_64 = (uint64_t)v44;
                    }
                }
                if ((v58 & 8) != 0) {
                    v63 = v56->f0x12758_32;
                    if (v56->f0x12368_32 != v63) {
                        v56->f0x12368_32 = v63;
                        v64 = v56->f0x12520_64;
                        if (v56->f0x123e8_32 == v63) {
                            v44 = (struct s_1439dc220_35 *)(v64 & 0xfffffffffdffffff);
                        } else {
                            v44 = (struct s_1439dc220_35 *)(v64 | 0x2000000);
                        }
                        v56->f0x12520_64 = (uint64_t)v44;
                    }
                }
                if ((v58 & 4) != 0) {
                    v65 = v56->f0x12754_16;
                    if (v56->f0x12378_16 != v65) {
                        v56->f0x12378_16 = v65;
                        v56->f0x12522_8 = v56->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v56->f0x12748_64 = 0;
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v37 = v37;
    }
    if (v40 == 0) {
        sub_1455db994();
    }
    v66 = *(ptr_u *)v2;
    v67 = *(uint8_t *)&g_14a9583d8;
    if (v66->f0x1236c_8 != v67) {
        v66->f0x1236c_8 = v67;
        v66->f0x12520_64 = ((uint32_t)(v66->f0x123ec_8 != v67) << 19) | (v66->f0x12520_64 & 0xfffffffffff7ffff);
    }
    sub_1439db8a0((uint8_t)v37);
    sub_1439db400(v41, 1, 0);
    if ((uint8_t)a1 == 1) {
        v68 = v41;
    } else {
        v68 = *(uint32_u *)&g_14a49c314;
    }
    sub_1439db400(v68, 1, 1);
    if (!v23) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v69 = *(ptr_u *)v2;
        if (v69->f0x12378_16 != (uint16_t)rbp) {
            v69->f0x12378_16 = rbp;
            v69->f0x12522_8 = v69->f0x12522_8 | 0x20;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2); return;
}
