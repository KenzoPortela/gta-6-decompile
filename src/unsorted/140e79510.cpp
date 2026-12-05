#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e79510.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140004550.h"
#include "unsorted/140091b20.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140176120.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1403df190.h"
#include "unsorted/14041fe20.h"
#include "unsorted/14054aff0.h"
#include "unsorted/140746c80.h"
#include "unsorted/140746d90.h"
#include "unsorted/1407cc8e0.h"
#include "unsorted/140e78c00.h"
#include "unsorted/141b13310.h"
#include "unsorted/141b13380.h"
#include "unsorted/141b13400.h"
#include "unsorted/141becea0.h"
#include "unsorted/141c09250.h"
#include "unsorted/141df3de0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144f1fb10.h"
#include "unsorted/144fb0f10.h"
#include "unsorted/14502b2e0.h"
#include "unsorted/145088850.h"
#include "unsorted/1451181c0.h"
#include "unsorted/14512a7a0.h"
#include "unsorted/145268620.h"
#include "unsorted/1456a4850.h"
#include "unsorted/14583e6e0.h"
#include "unsorted/1458f0e90.h"
#include "unsorted/145c366e0.h"
#include "unsorted/145c8f8f0.h"
#include "unsorted/145db1ac0.h"

void sub_140e79510(uint32_t a1)
{
    uint64_t r14;
    uint64_t v1, v5, v6, v8, v10, v16, v21, v22, v23, v25, v27, v28, v30, v32, v34, v36, v37, v39, v40,
        v43, v46, v53, v67, v76;
    void *v2, *v19, *v58, *v60, *v75;
    uint32_t v3, v26, v29, v44, v49, v52, v57, v59, v73, v78;
    struct s_140e79510_32 *v4;
    bool v7, v9, v15, v45, v79;
    uint8_t v11, v12, v13, v14, v18, v20, v41, v42, v47, v48, v50, v51, v65, v66, v68, v69, v70, v71,
        v72, v74, v77, v80;
    uint128_t v17, v55;
    v256_t v24, v31, v33, v35, v56, v61, v62, v63;
    uint16_t v38, v64;
    struct s_140746d90_0 *v54;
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
    v14 = v11 | v13;
    v15 = (uint32_t)v5 == a1;
    local_35e = v15;
    if (!v15 && (uint32_t)v5 >= 4 && (v14 & 1) != 0) {
        v16 = sub_145c8f8f0();
        local_35e = v16 == *(uint64_u *)local_350;
    }
    v17 = *(uint128_u *)v2;
    v18 = local_35b;
    v19 = ((char *)((void *)&g_1498482c8)) + v1;
    *(ptr_u *)&local_350[32] = v19;
    v20 = v9 | v18;
    v21 = (r14 & 0xffffffffffffff00) | v20;
    local_238 = v17;
    sub_141c09250(((struct s_140746d90_0 *)(local_228)), ((struct s_140746d90_1 *)(v19)));
    v22 = v1 + (uint64_t)g_1498482e8;
    v23 = v1 + (uint64_t)g_149848308;
    v24 = *(v256_u *)v23;
    v25 = v1 + (uint64_t)g_149848328;
    v26 = *(uint32_u *)v25;
    *(v256_u *)&local_228[32] = *(v256_u *)v22;
    *(v256_u *)&local_228[64] = v24;
    sub_1403df4a0(local_1c8, v26);
    v27 = v1 + (uint64_t)g_14984832c;
    v28 = v1 + (uint64_t)g_149848330;
    v29 = *(uint32_u *)v28;
    *(uint16_u *)&local_1c8[4] = *(uint16_u *)v27;
    sub_1403df4a0(local_1c0, v29);
    v30 = v1 + (uint64_t)g_149848348;
    v31 = *(v256_u *)v30;
    v32 = v1 + (uint64_t)g_149848368;
    v33 = *(v256_u *)v32;
    v34 = v1 + (uint64_t)g_149848386;
    v35 = *(v256_u *)v34;
    v36 = v1 + (uint64_t)g_149848334;
    v37 = v1 + (uint64_t)g_149848338;
    v38 = *(uint16_u *)v37;
    v39 = v1 + (uint64_t)g_149848340;
    v40 = *(uint64_u *)v39;
    *(uint16_u *)&local_1c0[4] = *(uint16_u *)v36;
    *(uint16_u *)&local_1c0[8] = v38;
    *(uint64_u *)&local_1c0[16] = v40;
    *(v256_u *)&local_1c0[86] = v35;
    *(v256_u *)&local_1c0[56] = v33;
    *(v256_u *)&local_1c0[24] = v31;
    sub_140091b20(((struct s_140091c80_0 *)(&local_328)));
    v41 = (uint8_t)v3 ^ 1;
    v42 = *(uint8_t *)&local_1c0[65] & 0xfc;
    v43 = v1 + (uint64_t)g_149848400;
    v44 = *(uint32_u *)v43;
    *(uint8_t *)&local_1c0[65] = ((v41 & v18) << 1) | (local_35a & v41) | v42;
    local_354 = v44;
    v45 = (v12 & 1) != 0;
    if (v45) {
        sub_1456a4850(((struct s_1456a4800_0 *)(v2)));
        v46 = __clobbered_rdx;
    } else {
        v46 = ((uint64_t)v38 & 0xffffffffffffff00) | v42;
    }
    local_35c = v13;
    v47 = v20 ^ 1;
    if (v13 == 0) {
        v48 = v13;
    } else {
        v48 = v21;
        v49 = *(uint32_u *)(sub_1451181c0(local_358, __noarg, __noarg)   + 640);
        if ((uint8_t)sub_1450903f0(v49) != 0) {
            sub_145db1ac0(local_358);
            v21 = v48;
            v46 = __clobbered_rdx;
        } else {
            v46 = __clobbered_rdx;
        }
    }
    v50 = local_359;
    v51 = (uint8_t)v3 | v47;
    if ((v14 & 1) == 0) {
        if ((((v51 ^ 1) | v12) & 1) != 0) {
            *(uint8_t *)v6 = *(uint8_t *)v6 & 0xf7;
            goto L_b16;
        }
    }
    v52 = local_358;
    local_35d = v21;
    if ((uint8_t)sub_14583e6e0(v52, ((struct s_140091c80_0 *)(&local_328))) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31b38, 1, __noarg, 1732, 0xfa84ca8a, 2, local_358);
        *(uint8_t *)v6 = *(uint8_t *)v6 | 8;
        v53 = sub_144e4ba80();
        v21 = (v21 & 0xffffffffffffff00) | local_35d;
        *(uint32_u *)(g_1498483f8 + v1) = (uint32_t)v53 + 1500;
        v46 = __clobbered_rdx;
    } else {
        v54 = ((struct s_140746d90_0 *)(*(ptr_u *)&local_350[32]));
        v55 = local_328;
        *(uint64_u *)&local_350[16] = v25;
        *(uint64_u *)&local_350[24] = v28;
        *(uint128_u *)v2 = v55;
        sub_140746d90(v54, ((struct s_140746d90_1 *)(local_318)));
        v56 = *(v256_u *)&local_318[64];
        v57 = *(uint32_u *)&local_318[96];
        v58 = *(ptr_u *)&local_350[16];
        *(v256_u *)v22 = *(v256_u *)&local_318[32];
        *(v256_u *)v23 = v56;
        sub_14512a7a0(v58, v57);
        v59 = *(uint32_u *)&local_318[104];
        v60 = *(ptr_u *)&local_350[24];
        *(uint16_u *)v27 = *(uint16_u *)&local_318[100];
        sub_14512a7a0(v60, v59);
        v61 = *(v256_u *)&local_318[128];
        v62 = *(v256_u *)&local_318[160];
        v63 = *(v256_u *)&local_318[190];
        v64 = *(uint16_u *)&local_318[112];
        v65 = local_35a << 1;
        v66 = local_35b << 2;
        *(uint16_u *)v36 = *(uint16_u *)&local_318[108];
        v67 = *(uint64_u *)&local_318[120];
        *(uint16_u *)v37 = v64;
        *(uint64_u *)v39 = v67;
        *(v256_u *)v34 = v63;
        *(v256_u *)v32 = v62;
        *(v256_u *)v30 = v61;
        v21 = (v30 & 0xffffffffffffff00) | local_35d;
        v68 = v66 | v65 | (*(uint8_t *)v6 & 0xf1);
        *(uint8_t *)v6 = v68;
        v48 = (uint8_t)(uint64_t)local_318;
        v46 = ((uint64_t)v59 & 0xffffffffffffff00) | v68;
    }
L_b16:
    v69 = local_354 & 3;
    if (v45) {
        ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_238)));
        v70 = local_35e;
        *(ptr_u *)local_148 = (void *)&g_14654d458;
        *(uint32_u *)&local_148[256] = 1;
        *(uint8_t *)&local_148[260] = v69;
        *(uint8_t *)&local_148[261] = v70;
        sub_143da3e40(((struct class_14654d458 *)(local_148)));
        sub_143da4200(*(uint32_u *)&local_1c0[40], (uint8_t)local_354 & 1);
        v71 = local_35c;
        v46 = __clobbered_rdx;
    } else {
        v71 = local_35c;
        if ((v51 & 1) != 0) {
            if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(&local_328)), v46) != 0) {
                ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_238)));
                v72 = local_35e;
                *(ptr_u *)local_148 = (void *)&g_14654d458;
                *(uint32_u *)&local_148[256] = 3;
                *(uint8_t *)&local_148[260] = v69;
                *(uint8_t *)&local_148[261] = v72;
                sub_143da3e40(((struct class_14654d458 *)(local_148)));
            }
            if (((uint8_t)v21 & 1) != 0) {
                v46 = __clobbered_rdx;
            } else {
                sub_143da4300(*(uint32_u *)&local_1c0[40], (uint8_t)local_354 & 1);
                v46 = __clobbered_rdx;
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
            v46 = __clobbered_rdx;
        } else {
            v46 = __clobbered_rdx;
        }
    }
    if (v71 == 0) {
        if (((v50 | v12 | v47) & 1) == 0) {
            *(uint8_t *)v43 = *(uint8_t *)v43 & 0xfc;
            return;
        }
    } else if ((uint8_t)sub_141becea0(((struct s_140091c80_0 *)(&local_328)), v46) != 0) {
        v75 = (void *)sub_14502b2e0();
        v76 = VCALL(v75, 17)(v75, v73);
        v77 = *(uint8_t *)&g_149848b90;
        *(uint32_u *)(g_1498483a8 + v1) = v76;
        if (v77 == 1) {
            if (*(uint32_u *)&g_149848b98 != 1) {
                if ((uint8_t)sub_145c366e0(v73) == 0) {
                    *(uint32_u *)&g_149848b98 = 0;
                    *(uint32_u *)&g_149848b9c = 0xffffffff;
                    v78 = *(uint32_u *)&g_149848b98;
                    v79 = v78 == 1;
                    *(uint32_u *)&g_149848b98 = v79 ? 2 : v78;
                    if (v78 != 1) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)(v79 ? 1 : (uint64_t)v78));
                    }
                }
            }
        }
        ((struct class_14654d438 *)((struct class_14654d438 *)local_148))->ctor(((struct s_1458f0e90_1 *)(&local_328)));
        v80 = local_35e;
        *(ptr_u *)local_148 = (void *)&g_14654d458;
        *(uint32_u *)&local_148[256] = 2;
        *(uint8_t *)&local_148[260] = 0;
        *(uint8_t *)&local_148[261] = v80;
        sub_143da3e40(((struct class_14654d458 *)(local_148)));
    }
    sub_141df3de0(v73);
    *(uint8_t *)v43 = *(uint8_t *)v43 & 0xfc;
    return;
}
