#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_140091b90.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269cc0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_1406aff30.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/network/network_1412c55f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faf70.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faf80.h"
#include "americas/src/sub_story/game/network/network_141a50c80.h"
#include "americas/src/sub_story/game/network/network_141c09250.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e6e0.h"
#include "americas/src/sub_story/game/network/network_14587cf10.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"
#include "americas/src/sub_story/game/stats/stats_145db19d0.h"

uint64_t sub_140e78c00(uint32_t a1)
{
    uint64_t v1, v2, v3, v9, v19, v22, v23, v24, v25, v33, v34, v35, v38, v47, v53, v54, v57, v58, v62,
        v63, v64, v65, v66, v67, v77, v78, v79, v82, v91;
    void *v4, *v29, *v42, *v73, *v86;
    v256_t v5;
    uint32_t v6, v7, v32, v36, v37, v39, v40, v41, v45, v46, v48, v49, v50, v76, v80, v81, v83, v84, v85,
        v89, v90, v92, v93, v94;
    uint16_t v8;
    uint8_t v10, v11, v18, v20, v21, v26, v28, v31, v44, v59, v70, v71, v72, v75, v88;
    struct s_14587cf20_0 *v12;
    struct s_14587cf20_1 *v13;
    struct s_140e78c00_32 *v14;
    struct s_140e78c00_33 *v15;
    struct s_140e78c00_34 *v16;
    struct s_140e78c00_35 *v17;
    bool v27, v68, v69;
    struct class_14654d428 *v30;
    struct class_14654d428 *v43;
    struct s_1457d1ec0_0 *v51, *v55;
    int64_t v52, v56, v61;
    struct s_1457d1ec0_0 *v60;
    struct class_14654d448 *v74;
    struct class_14654d448 *v87;
    uint32_t local_268;
    uint32_t local_260;
    uint64_t local_250;
    uint8_t local_248[16];
    uint8_t local_238[96];
    uint8_t local_1d8[6];
    uint8_t local_1d0[10];
    uint8_t local_1c0[129];
    uint64_t local_138;

    v1 = sub_144fb0f10();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1;
    sub_140269cc0(v2);
    v3 = v2 * 336;
    v4 = ((char *)((void *)g_1498482b8)) + v3;
    sub_140091b90(((struct s_141a50c80_0 *)(local_1c0)));
    sub_141a50c80(((struct s_141a50c80_0 *)(local_1c0)));
    if ((uint8_t)sub_1414faf70(*(uint64_u *)(g_1498482c0 + v3)) == 0) {
        sub_140091b90(((struct s_141a50c80_0 *)(local_248)));
    } else {
        *(uint128_t *)local_248 = *(uint128_u *)v4;
        sub_141c09250(((struct s_140746d90_0 *)(local_238)), ((struct s_140746d90_1 *)(((char *)((void *)&g_1498482c8)) + v3)));
        v5 = *(v256_u *)(g_149848308 + v3);
        v6 = *(uint32_u *)(g_149848328 + v3);
        *(v256_u *)&local_238[32] = *(v256_u *)(g_1498482e8 + v3);
        *(v256_u *)&local_238[64] = v5;
        sub_1403df4a0(local_1d8, v6);
        v7 = *(uint32_u *)(g_149848330 + v3);
        *(uint16_u *)&local_1d8[4] = *(uint16_u *)(g_14984832c + v3);
        sub_1403df4a0(local_1d0, v7);
        v8 = *(uint16_u *)(g_149848338 + v3);
        *(uint16_u *)&local_1d0[4] = *(uint16_u *)(g_149848334 + v3);
        *(uint16_u *)&local_1d0[8] = v8;
    }
    v9 = sub_1414faf80(*(uint64_u *)&local_248[8]);
    v1 = sub_1414faf80(*(uint64_u *)&local_1c0[8]);
    v10 = 1;
    if ((uint8_t)v9 == (uint8_t)v1) {
        v11 = *(uint8_t *)local_248;
        if (v11 == *(uint8_t *)local_1c0) {
            v12 = (struct s_14587cf20_0 *)sub_14073b020(local_248);
            v13 = (struct s_14587cf20_1 *)sub_14073b020(local_1c0);
            v1 = sub_14587cf10(v12, v13);
            if ((uint8_t)v1 == 0) {
                v14 = (struct s_140e78c00_32 *)sub_1403df480(local_248);
                v15 = (struct s_140e78c00_33 *)sub_1403df480(local_1c0);
                v1 = sub_1412c55f0(v14->f0x0_32, v14->f0x4_16, v15->f0x0_32, v15->f0x4_16);
                if ((uint8_t)v1 == 0) {
                    v16 = (struct s_140e78c00_34 *)sub_1406aff30(local_248);
                    v17 = (struct s_140e78c00_35 *)sub_1406aff30(local_1c0);
                    v1 = sub_1412c55f0(v16->f0x0_32, v16->f0x4_16, v17->f0x0_32, v17->f0x4_16);
                    if ((uint8_t)v1 == 0) {
                        v18 = *(uint8_t *)&local_1d0[8];
                        v10 = v18 != *(uint8_t *)&local_1c0[128];
                        v1 = (v1 & 0xffffffffffffff00) | v18;
                    }
                }
            }
        } else {
            v1 = (v1 & 0xffffffffffffff00) | v11;
        }
    }
    v19 = v3 + (uint64_t)g_1498483fc;
    v20 = *(uint8_t *)v19;
    if ((v20 & 2) == 0) {
        return v1;
    }
    v1 = sub_1403df430();
    *(uint8_t *)v19 = (v20 & 0xfe) | (uint8_t)v1;
    if (((((uint8_t)v1 ^ v20) | v10) & 1) == 0) {
        return v1;
    }
    sub_14583e7a0(((struct s_140065f80_16 *)(v4)));
    if (v10 != 0) {
        ((struct class_14654d438 *)((struct class_14654d438 *)&local_138))->ctor(((struct s_1458f0e90_1 *)(v4)));
        v21 = *(uint8_t *)&g_149848830;
        local_138 = (uint64_t)&g_14654d428;
        if (v21 != 2) {
            v22 = sub_14512a480(0);
            v23 = sub_14512a480(1);
            v24 = *(uint64_u *)&g_149848848;
            v25 = *(uint64_u *)&g_149848868;
            v26 = v24 == 0;
            v27 = v25 == 0;
            if (((v24 != 0) & (uint8_t)v22) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_138);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
                v25 = *(uint64_u *)&g_149848868;
            }
            if (((v25 != 0) & (uint8_t)v23) == 1) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
                sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_138);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            }
            if (*(uint32_u *)&g_149848834 != -1) {
                v28 = (uint8_t)v23 | v27;
                if (((uint8_t)v22 | v26) == 0) {
                    v29 = *(ptr_u *)&g_149848828;
                    if (v29 != NULL) {
                        v30 = (struct class_14654d428 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v29, 256, 0);
                        if (v30 != NULL) {
                            v31 = 1;
                            goto L_b54;
                        }
                    }
                    v30 = (struct class_14654d428 *)sub_144f97130(256);
                    if (v30 == NULL) {
                        v32 = *(uint32_u *)&g_14984813c;
                        local_250 = 256;
                        local_260 = 83;
                        local_268 = 0xc52ca8ea;
                        v33 = (uint64_t)&g_146dd5b58;
                        v34 = 4;
                        v35 = 406;
                        goto L_b61;
                    }
                    v31 = 0;
                L_b54:
                    ((struct class_14654d438 *)((struct class_14654d438 *)v30))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                    v30->vt = ((struct class_14654d428_vtbl *)((void *)&g_14654d428));
                    sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                    v36 = *(uint32_u *)&g_149848834;
                    v37 = *(uint32_u *)&g_149a43524;
                    if (v37 == *(uint32_u *)&g_149a43520) {
                        sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v37 > 1 ? v37 >> 1 : 1) + v37);
                    }
                    v38 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                    *(ptr_u *)v38 = v30;
                    *(uint32_u *)(v38 + 8) = v36;
                    *(uint8_t *)(v38 + 12) = v31;
                    v39 = *(uint32_u *)&g_149a4352c;
                    v40 = *(uint32_u *)&g_149a43520;
                    v41 = v39 + 1;
                    *(uint32_u *)&g_149a4352c = v39 + (uint64_t)-(v41 >= v40 ? v40 : 0) + 1;
                    *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v41);
                }
                if (v28 != 0) goto L_140e78f11;
                v42 = *(ptr_u *)&g_149848828;
                if (v42 != NULL) {
                    v43 = (struct class_14654d428 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v42, 256, 0);
                    if (v43 != NULL) {
                        v44 = 1;
                        goto L_b65;
                    }
                }
                v43 = (struct class_14654d428 *)sub_144f97130(256);
                if (v43 == NULL) {
                    v32 = *(uint32_u *)&g_14984813c;
                    local_250 = 256;
                    local_260 = 83;
                    local_268 = 0xeb968b3f;
                    v33 = (uint64_t)&g_146dd5b58;
                    v34 = 4;
                    v35 = 421;
                    goto L_b61;
                }
                v44 = 0;
            L_b65:
                ((struct class_14654d438 *)((struct class_14654d438 *)v43))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                v43->vt = ((struct class_14654d428_vtbl *)((void *)&g_14654d428));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v45 = *(uint32_u *)&g_149848834;
                v46 = *(uint32_u *)&g_149a4353c;
                if (v46 == *(uint32_u *)&g_149a43538) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v46 > 1 ? v46 >> 1 : 1) + v46);
                }
                v47 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
                *(ptr_u *)v47 = v43;
                *(uint32_u *)(v47 + 8) = v45;
                *(uint8_t *)(v47 + 12) = v44;
                v48 = *(uint32_u *)&g_149a43544;
                v49 = *(uint32_u *)&g_149a43538;
                v50 = v48 + 1;
                *(uint32_u *)&g_149a43544 = v48 + (uint64_t)-(v50 >= v49 ? v49 : 0) + 1;
                *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
                ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v50);
                goto L_140e78f11;
            L_b61:
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v33, v34, __noarg, v35, local_268, local_260, v32);
            } else {
                v51 = (struct s_1457d1ec0_0 *)&g_146cb4828;
                v52 = 1;
                v53 = 400;
                v54 = 0xeb46f5a0;
                sub_1457d1ec0(v51, v52, v53, v54);
            }
        } else {
            v55 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
            v56 = 5;
            v57 = 362;
            v58 = 0xc95574d4;
            sub_1457d1ec0(v55, v56, v57, v58);
        }
    }
L_140e78f11:
    ((struct class_14654d438 *)((struct class_14654d438 *)&local_138))->ctor(((struct s_1458f0e90_1 *)(v4)));
    v59 = *(uint8_t *)&g_149848830;
    local_138 = (uint64_t)&g_14654d448;
    if (v59 == 2) {
        v60 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v61 = 5;
        v62 = 362;
        v63 = 0xc95574d4;
    } else {
        v64 = sub_14512a480(0);
        v65 = sub_14512a480(1);
        v66 = *(uint64_u *)&g_149848848;
        v67 = *(uint64_u *)&g_149848868;
        v68 = v66 == 0;
        v69 = v67 == 0;
        if (((v66 != 0) & (uint8_t)v64) == 1) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848838)), &local_138);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)));
            v67 = *(uint64_u *)&g_149848868;
        }
        v70 = (v67 != 0) & (uint8_t)v65;
        if (v70 != 1) {
            v1 = (v67 & 0xffffffffffffff00) | v70;
        } else {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149848808)));
            sub_1402692c0(((struct s_140268ef0_0 *)(&g_149848858)), &local_138);
            v1 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149848808)))));
        }
        if (*(uint32_u *)&g_149848834 != -1) {
            v71 = (uint8_t)v64 | v68;
            v72 = (uint8_t)v65 | v69;
            if (v71 == 0) {
                v73 = *(ptr_u *)&g_149848828;
                if (v73 != NULL) {
                    v74 = (struct class_14654d448 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v73, 256, 0);
                    if (v74 != NULL) {
                        v75 = 1;
                        goto L_b51;
                    }
                }
                v74 = (struct class_14654d448 *)sub_144f97130(256);
                if (v74 == NULL) {
                    v76 = *(uint32_u *)&g_149848104;
                    local_250 = 256;
                    local_260 = 83;
                    local_268 = 0xc52ca8ea;
                    v77 = (uint64_t)&g_146dd5b58;
                    v78 = 4;
                    v79 = 406;
                    goto L_b39;
                }
                v75 = 0;
            L_b51:
                ((struct class_14654d438 *)((struct class_14654d438 *)v74))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
                v74->vt = ((struct class_14654d448_vtbl *)((void *)&g_14654d448));
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v80 = *(uint32_u *)&g_149848834;
                v81 = *(uint32_u *)&g_149a43524;
                if (v81 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v81 > 1 ? v81 >> 1 : 1) + v81);
                }
                v82 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v82 = v74;
                *(uint32_u *)(v82 + 8) = v80;
                *(uint8_t *)(v82 + 12) = v75;
                v83 = *(uint32_u *)&g_149a4352c;
                v84 = *(uint32_u *)&g_149a43520;
                v85 = v83 + 1;
                *(uint32_u *)&g_149a4352c = v83 + (uint64_t)-(v85 >= v84 ? v84 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v85)));
            } else {
                v75 = v71;
            }
            if (v72 != 0) {
                return v1;
            }
            v86 = *(ptr_u *)&g_149848828;
            if (v86 != NULL) {
                v87 = (struct class_14654d448 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v86, 256, 0);
                if (v87 != NULL) {
                    v88 = 1;
                    goto L_b68;
                }
            }
            v87 = (struct class_14654d448 *)sub_144f97130(256);
            if (v87 == NULL) {
                v76 = *(uint32_u *)&g_149848104;
                local_250 = 256;
                local_260 = 83;
                local_268 = 0xeb968b3f;
                v77 = (uint64_t)&g_146dd5b58;
                v78 = 4;
                v79 = 421;
                goto L_b39;
            }
            v88 = 0;
        L_b68:
            ((struct class_14654d438 *)((struct class_14654d438 *)v87))->ctor_2(((struct s_145db19d0_1 *)(&local_138)));
            v87->vt = ((struct class_14654d448_vtbl *)((void *)&g_14654d448));
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v89 = *(uint32_u *)&g_149848834;
            v90 = *(uint32_u *)&g_149a4353c;
            if (v90 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v90 > 1 ? v90 >> 1 : 1) + v90);
            }
            v91 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v91 = v87;
            *(uint32_u *)(v91 + 8) = v89;
            *(uint8_t *)(v91 + 12) = v88;
            v92 = *(uint32_u *)&g_149a43544;
            v93 = *(uint32_u *)&g_149a43538;
            v94 = v92 + 1;
            *(uint32_u *)&g_149a43544 = v92 + (uint64_t)-(v94 >= v93 ? v93 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v94)));
            return v1;
        }
        v60 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v61 = 1;
        v62 = 400;
        v63 = 0xeb46f5a0;
    }
    v1 = sub_1457d1ec0(v60, v61, v62, v63);
    return v1;
L_b39:
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v77, v78, __noarg, v79, local_268, local_260, v76);
    return v1;
}
