#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8e0.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#include "americas/src/sub_story/game/text/text_141b13310.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13380.h"
#include "americas/src/sub_story/game/streaming/streaming_141b13400.h"
#include "americas/src/sub_story/game/text/text_141becea0.h"
#include "americas/src/sub_story/game/network/network_141c09250.h"
#include "americas/src/sub_story/game/network/network_141df3de0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/audio/audio_144f1fb10.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0f10.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/audio/audio_1456a4850.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e6e0.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"
#include "americas/src/sub_story/game/vfx/vfx_145c366e0.h"
#include "americas/src/sub_story/game/network/network_145c8f8f0.h"
#include "americas/src/sub_story/game/stats/stats_145db1ac0.h"

void sub_140e79510(uint32_t a1)
{
    uint64_t r14;
    uint64_t v1, v5, v6, v8, v10, v17, v22, v23, v24, v26, v28, v29, v31, v33, v35, v37, v38, v40, v41,
        v44, v47, v53, v67, v76;
    void *v2, *v20, *v58, *v60;
    uint32_t v3, v27, v30, v45, v49, v52, v57, v59, v73, v78, v80;
    struct s_140e79510_32 *v4;
    bool v7, v9, v16, v46, v79;
    uint8_t v11, v12, v13, v14, v15, v19, v21, v42, v43, v48, v50, v51, v65, v66, v68, v69, v70, v71,
        v72, v74, v77, v81;
    uint128_t v18, v55;
    v256_t v25, v32, v34, v36, v56, v61, v62, v63;
    uint16_t v39, v64;
    struct s_140746d90_0 *v54;
    struct class_14654d200 *v75;
    uint8_t local_35e;
    uint8_t local_35d;
    uint8_t local_35c;
    uint8_t local_35b;
    uint8_t local_35a;
    uint8_t local_359;
    uint32_t local_358;
    uint32_t local_354;
    uint8_t local_350[40];
    uint128_t local_328;
    uint8_t local_318[222];
    uint128_t local_238;
    uint8_t local_228[96];
    uint8_t local_1c8[6];
    uint8_t local_1c0[118];
    uint8_t local_148[262];

    if ((uint8_t)sub_144fb0f10() == 0) {
        return;
    }
    v1 = (uint64_t)a1 * 336;
    v2 = ((char *)((void *)g_1498482b8)) + v1;
    sub_140091b50(local_350);
    if ((uint8_t)sub_141b13380(a1, ((struct s_140004550_1 *)(local_350))) == 0) {
        sub_144f1fb10(local_350);
    }
    if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(v2)), __noarg) == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_14054b210(*(uint64_u *)local_350, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_350[8]) == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140e79510_32 *)((struct class_14640af60 *)((struct class_14640af60 *)v2))->vf6();
        v3 = (uint32_t)sub_1407cc8e0(v4->f0x0_64, v4->f0x8_8, *(uint64_u *)local_350, *(uint8_t *)&local_350[8]);
    }
    v5 = sub_145268620();
    v6 = v1 + (uint64_t)g_1498483fc;
    v7 = (*(uint8_t *)v6 & 2) == 0;
    v8 = sub_141b13400(a1);
    v9 = (*(uint8_t *)v6 & 4) == 0;
    v10 = sub_141b13310(a1);
    local_35a = v8;
    local_35b = v10;
    local_358 = a1;
    v11 = ((uint8_t)v3 | v7) & (uint8_t)v8;
    v12 = ((v7 | (uint8_t)v8) ^ 1) | (uint8_t)v3;
    local_359 = v11;
    v13 = ((uint8_t)v3 | v9) & (uint8_t)v10;
    v14 = v13;
    v15 = v11 | v13;
    v16 = (uint32_t)v5 == a1;
    local_35e = v16;
    if (!v16 && (uint32_t)v5 >= 4 && (v15 & 1) != 0) {
        v17 = sub_145c8f8f0();
        local_35e = v17 == *(uint64_u *)local_350;
    }
    v18 = *(uint128_u *)v2;
    v19 = local_35b;
    v20 = ((char *)((void *)&g_1498482c8)) + v1;
    *(ptr_u *)&local_350[32] = v20;
    v21 = v9 | v19;
    v22 = (r14 & 0xffffffffffffff00) | v21;
    local_238 = v18;
    sub_141c09250(((struct s_140746d90_0 *)(local_228)), ((struct s_140746d90_1 *)(v20)));
    v23 = v1 + (uint64_t)g_1498482e8;
    v24 = v1 + (uint64_t)g_149848308;
    v25 = *(v256_u *)v24;
    v26 = v1 + (uint64_t)g_149848328;
    v27 = *(uint32_u *)v26;
    *(v256_u *)&local_228[32] = *(v256_u *)v23;
    *(v256_u *)&local_228[64] = v25;
    sub_1403df4a0(local_1c8, v27);
    v28 = v1 + (uint64_t)g_14984832c;
    v29 = v1 + (uint64_t)g_149848330;
    v30 = *(uint32_u *)v29;
    *(uint16_u *)&local_1c8[4] = *(uint16_u *)v28;
    sub_1403df4a0(local_1c0, v30);
    v31 = v1 + (uint64_t)g_149848348;
    v32 = *(v256_u *)v31;
    v33 = v1 + (uint64_t)g_149848368;
    v34 = *(v256_u *)v33;
    v35 = v1 + (uint64_t)g_149848386;
    v36 = *(v256_u *)v35;
    v37 = v1 + (uint64_t)g_149848334;
    v38 = v1 + (uint64_t)g_149848338;
    v39 = *(uint16_u *)v38;
    v40 = v1 + (uint64_t)g_149848340;
    v41 = *(uint64_u *)v40;
    *(uint16_u *)&local_1c0[4] = *(uint16_u *)v37;
    *(uint16_u *)&local_1c0[8] = v39;
    *(uint64_u *)&local_1c0[16] = v41;
    *(v256_u *)&local_1c0[86] = v36;
    *(v256_u *)&local_1c0[56] = v34;
    *(v256_u *)&local_1c0[24] = v32;
    sub_140091b20(((struct s_140091c80_0 *)(&local_328)));
    v42 = (uint8_t)v3 ^ 1;
    v43 = *(uint8_t *)&local_1c0[65] & 0xfc;
    v44 = v1 + (uint64_t)g_149848400;
    v45 = *(uint32_u *)v44;
    *(uint8_t *)&local_1c0[65] = ((v42 & v19) << 1) | (local_35a & v42) | v43;
    local_354 = v45;
    v46 = (v12 & 1) != 0;
    if (v46) {
        sub_1456a4850(((struct s_1456a4800_0 *)(v2)));
        v47 = __clobbered_rdx;
    } else {
        v47 = ((uint64_t)v39 & 0xffffffffffffff00) | v43;
    }
    local_35c = v13;
    v48 = v21 ^ 1;
    if (v13 != 0) {
        v14 = v22;
        v49 = *(uint32_u *)(sub_1451181c0(local_358, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v49) != 0) {
            sub_145db1ac0(local_358);
            v22 = v14;
            v47 = __clobbered_rdx;
        } else {
            v47 = __clobbered_rdx;
        }
    }
    v50 = local_359;
    v51 = (uint8_t)v3 | v48;
    if ((v15 & 1) == 0) {
        if ((((v51 ^ 1) | v12) & 1) != 0) {
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
            goto L_b16;
        }
    }
    v52 = local_358;
    local_35d = v22;
    if ((uint8_t)sub_14583e6e0(v52, ((struct s_140091c80_0 *)(&local_328))) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 1732, 0xfa84ca8a, 2, local_358);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
        v53 = sub_144e4ba80();
        v22 = (v22 & 0xffffffffffffff00) | local_35d;
        *(uint32_u *)(g_1498483f8 + v1) = (uint32_t)v53 + 1500;
        v47 = __clobbered_rdx;
    } else {
        v54 = ((struct s_140746d90_0 *)(*(ptr_u *)&local_350[32]));
        v55 = local_328;
        *(uint64_u *)&local_350[16] = v26;
        *(uint64_u *)&local_350[24] = v29;
        *(uint128_u *)v2 = v55;
        sub_140746d90(v54, ((struct s_140746d90_1 *)(local_318)));
        v56 = *(v256_u *)&local_318[64];
        v57 = *(uint32_u *)&local_318[96];
        v58 = *(ptr_u *)&local_350[16];
        *(v256_u *)v23 = *(v256_u *)&local_318[32];
        *(v256_u *)v24 = v56;
        sub_14512a7a0(v58, v57);
        v59 = *(uint32_u *)&local_318[104];
        v60 = *(ptr_u *)&local_350[24];
        *(uint16_u *)v28 = *(uint16_u *)&local_318[100];
        sub_14512a7a0(v60, v59);
        v61 = *(v256_u *)&local_318[128];
        v62 = *(v256_u *)&local_318[160];
        v63 = *(v256_u *)&local_318[190];
        v64 = *(uint16_u *)&local_318[112];
        v65 = local_35a << 1;
        v66 = local_35b << 2;
        *(uint16_u *)v37 = *(uint16_u *)&local_318[108];
        v67 = *(uint64_u *)&local_318[120];
        *(uint16_u *)v38 = v64;
        *(uint64_u *)v40 = v67;
        *(v256_u *)v35 = v63;
        *(v256_u *)v33 = v62;
        *(v256_u *)v31 = v61;
        v22 = (v31 & 0xffffffffffffff00) | local_35d;
        v68 = v66 | v65 | (*(uint8_t *)v6 & 0xf1);
        *(uint8_t *)v6 = v68;
        v14 = (uint8_t)(uint64_t)local_318;
        v47 = ((uint64_t)v59 & 0xffffffffffffff00) | v68;
    }
L_b16:
    v69 = local_354 & 3;
    if (v46) {
        ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_238)));
        v70 = local_35e;
        *(ptr_u *)local_148 = (void *)&g_14654d458;
        *(uint32_u *)&local_148[256] = 1;
        *(uint8_t *)&local_148[260] = v69;
        *(uint8_t *)&local_148[261] = v70;
        sub_143da3e40(((struct class_14654d458 *)(local_148)));
        sub_143da4200(*(uint32_u *)&local_1c0[40], (uint8_t)local_354 & 1);
        v47 = __clobbered_rdx;
        v71 = local_35c;
    } else {
        v71 = local_35c;
        if ((v51 & 1) != 0) {
            if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(&local_328)), v47) != 0) {
                ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_238)));
                v72 = local_35e;
                *(ptr_u *)local_148 = (void *)&g_14654d458;
                *(uint32_u *)&local_148[256] = 3;
                *(uint8_t *)&local_148[260] = v69;
                *(uint8_t *)&local_148[261] = v72;
                sub_143da3e40(((struct class_14654d458 *)(local_148)));
            }
            if (((uint8_t)v22 & 1) != 0) {
                v47 = __clobbered_rdx;
            } else {
                sub_143da4300(*(uint32_u *)&local_1c0[40], (uint8_t)local_354 & 1);
                v47 = __clobbered_rdx;
            }
        }
    }
    v73 = local_358;
    if (v50 != 0) {
        sub_143da4610(v73);
        if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(&local_328)), __noarg) != 0) {
            ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_328)));
            v74 = local_35e;
            *(ptr_u *)local_148 = (void *)&g_14654d458;
            *(uint32_u *)&local_148[256] = 0;
            *(uint8_t *)&local_148[260] = 0;
            *(uint8_t *)&local_148[261] = v74;
            sub_143da3e40(((struct class_14654d458 *)(local_148)));
            v47 = __clobbered_rdx;
        } else {
            v47 = __clobbered_rdx;
        }
    }
    if (v71 == 0) {
        if (((v50 | v12 | v48) & 1) == 0) {
            *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfc;
            return;
        }
    } else if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(&local_328)), v47) != 0) {
        v75 = (struct class_14654d200 *)sub_14502b2e0();
        v76 = v75->vt->vf17(v75, v73);
        v77 = *(uint8_t *)&g_149848b90;
        *(uint32_u *)(g_1498483a8 + v1) = v76;
        if (v77 == 1) {
            if (*(uint32_u *)&g_149848b98 != 1) {
                if ((uint8_t)sub_145c366e0(v73) == 0) {
                    *(uint32_u *)&g_149848b98 = 0;
                    *(uint32_u *)&g_149848b9c = 0xffffffff;
                    v78 = atomic_cas32((uint64_t)&g_149848b98, 1, 2);
                    v79 = v78 == 1;
                    v80 = v79 ? 1 : (uint64_t)v78;
                    if (v78 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v80);
                    }
                }
            }
        }
        ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_328)));
        v81 = local_35e;
        *(ptr_u *)local_148 = (void *)&g_14654d458;
        *(uint32_u *)&local_148[256] = 2;
        *(uint8_t *)&local_148[260] = 0;
        *(uint8_t *)&local_148[261] = v81;
        sub_143da3e40(((struct class_14654d458 *)(local_148)));
    }
    sub_141df3de0(v73);
    *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfc;
    return;
}
