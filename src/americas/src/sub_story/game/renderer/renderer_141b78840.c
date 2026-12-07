#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_140689110.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/audio/audio_1407f0a60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/physics/physics_1414527b0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae32a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb5180.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"

void sub_141b78840(void)
{
    sub_141b78900();
    sub_141b790d0(sub_14504c1b0()); return;
}

void sub_141b78860(struct s_141b78860_0 *a1)
{
    struct s_141b78860_32 *v1;
    struct s_141b78860_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_141b78860_32 *)a1->f0x8_64;
    if (v1 == NULL || (v1->f0x10_8 & 4) != 0) {
        sub_141b788d0(a1);
        sub_1406b9a90(a1); return;
    }
    v2 = (struct s_141b78860_33 *)v1->f0x30_64;
    for (; v2 != NULL; v2 = v3 & 0xfffffffffffffff8) {
        v3 = v2->f0x0_64;
        if (((uint32_t)v3 & 7) != 2) continue;
        if (v2->f0x11_8 == 255) break;
        sub_142473240(a1); return;
    }
    sub_141b788d0(a1);
    sub_1406b9a90(a1); return;
}

void sub_141b788d0(struct s_141b788d0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_140108670(v1);
    }
    a1->f0x18_64 = 0;
    return;
}

void sub_141b78900(void)
{
    struct class_146197d60 *v1;

    v1 = *(ptr_u *)&g_147b9a090;
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_147b9a090 = 0;
    }
    return;
}

void sub_141b78930(void)
{
    struct s_141b78930_33 *v1;
    struct s_140715f40_0 *v2;
    uint64_t v3, v4, v5, v7, v8, v12, v13, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52,
        v55, v58, v61, v64, v67, v70, v73, v75;
    struct s_141b78930_34 *v6;
    uint8_t v9, v15, v16, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v56, v59, v62, v65,
        v68, v71, v74;
    uint16_t v10;
    struct s_141b78930_35 *v11;
    struct s_141b78930_36 *v14;
    void *v17, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48, *v51, *v54, *v57, *v60,
        *v63, *v66, *v69, *v72;
    v256_t v76;
    uint8_t local_e8[80];
    uint32_t local_8c;
    uint8_t local_88[37];
    uint8_t local_58[16];
    uint8_t local_46[14];

    v1 = *(ptr_u *)&g_147b9a230;
    if (v1 == NULL) {
        v2 = (struct s_140715f40_0 *)sub_140643cd0();
        *(uint64_u *)local_88 = 0x8b978b8596808caf;
        *(uint64_u *)&local_88[8] = 0x9c88888a829ac7dd;
        *(uint64_u *)&local_88[13] = 0xf3c087df9c9c8888;
        *(uint8_t *)&local_88[21] = 1;
        v3 = 0;
        do {
            v4 = (uint64_t)local_e8 + v3;
            *(uint8_t *)(v4 + 118) = (uint8_t)(v3 - 33) ^ *(uint8_t *)(v4 + 96);
            v3 = v3 + 1;
        } while (v3 != 21);
        sub_140715f40(v2, &local_88[22]);
        if (*(uint8_t *)&local_88[21] == 1) {
            v5 = 0xffffffffffffffeb;
            do {
                *(uint8_t *)(local_e8 + v5 + 139) = 0;
                v5 = v5 + 1;
            } while (v5 != 0);
        }
        *(uint64_u *)&g_147b9a230 = sub_141adcc20("water_shading_surface_detail", 0);
        sub_140704900(sub_140643cd0());
        v1 = *(ptr_u *)&g_147b9a230;
    }
    *(uint8_t *)&g_1469476b4 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0x86023e32);
    *(uint16_u *)&g_147b9a238 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xc61d4973, 3, 50);
    *(uint16_u *)&g_147b9a23a = (uint16_t)sub_1408e8930(0xa994f036, 0);
    *(uint16_u *)&g_147b9a23c = (uint16_t)sub_1408e8930(0x644dcf02, 0);
    *(uint16_u *)&g_147b9a23e = (uint16_t)sub_1408e8930(0x7cd33f78, 0);
    *(uint64_u *)&g_147b9a0d8 = 128;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(&g_147b9a098, 0, 128, 152, 2, 0, 8, 45, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v6->f0x1440_8 = 1;
            v7 = sub_1400063f0();
            v6->f0x1438_64 = v7;
        } else {
            v7 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v7 != -1) {
            __trap("bp");
        }
    }
    sub_141fb5180();
    *(ptr_u *)local_88 = &local_8c;
    *(uint64_u *)&local_88[8] = 4;
    *(uint128_u *)&local_88[16] = 0;
    local_8c = 0x8080;
    *(uint64_u *)&local_88[29] = 0;
    sub_14501f4a0(local_46, 28, 1, 1, 1, 0, 255, 1, 1);
    *(uint128_t *)local_58 = 0;
    *(uint128_u *)&local_e8[64] = 0;
    v8 = sub_145204e60(0, local_46, 0, 2, local_88, 8, 0, local_58, *(uint64_u *)&local_e8[64], __unset(stack_50));
    *(uint16_u *)local_58 = 515;
    *(uint8_t *)&local_58[2] = 1;
    *(uint64_u *)&g_147b9a130 = v8;
    *(uint64_u *)&local_58[3] = 0;
    *(uint8_t *)&local_58[11] = 0;
    *(uint32_u *)&local_58[12] = 257;
    v9 = (uint8_t)sub_1411bc650(local_58);
    *(uint8_t *)&g_147b9a25c = v9;
    sub_14140f340(local_88);
    v10 = *(uint16_u *)&g_149dd6f40;
    v11 = *(ptr_u *)&g_147b9a230;
    *(uint16_u *)&local_88[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint16_u *)&local_88[18] = v10;
    v12 = *(uint64_u *)&g_147b9a128;
    *(uint8_t *)&local_88[20] = v9;
    *(uint64_u *)&local_88[24] = 0;
    *(uint16_u *)&local_88[22] = 0x3104;
    *(uint64_u *)&local_88[8] = v12;
    *(uint64_u *)local_88 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469476b4 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_147b9a260 = sub_141ae32a0(local_88);
    v13 = sub_141adcc20("water_micro_geom", 0);
    *(uint64_u *)&g_147b9a240 = v13;
    v14 = *(ptr_u *)v13;
    v15 = v14->f0x4_8;
    if (v15 == 0) {
        *(uint8_t *)&g_147b9a248 = 0;
        *(uint8_t *)&g_147b9a249 = 0;
        *(uint8_t *)&g_147b9a24a = 0;
        *(uint8_t *)&g_147b9a24c = 0;
        *(uint8_t *)&g_147b9a24b = 0;
        *(uint8_t *)&g_147b9a24d = 0;
        *(uint8_t *)&g_147b9a24e = 0;
        *(uint8_t *)&g_147b9a24f = 0;
        *(uint8_t *)&g_147b9a250 = 0;
        *(uint8_t *)&g_147b9a251 = 0;
        *(uint8_t *)&g_147b9a252 = 0;
        *(uint8_t *)&g_147b9a253 = 0;
        *(uint8_t *)&g_147b9a254 = 0;
        *(uint8_t *)&g_147b9a255 = 0;
        *(uint8_t *)&g_147b9a256 = 0;
        *(uint8_t *)&g_147b9a257 = 0;
        *(uint8_t *)&g_147b9a258 = 0;
        *(uint8_t *)&g_147b9a259 = 0;
        *(uint8_t *)&g_147b9a25a = 0;
        v16 = 0;
    } else {
        v17 = (void *)(v14->f0x50_64 + 12);
        v18 = v17;
        v19 = 0;
        for (;;) {
            if (*(uint32_u *)(v18 - 8) == 0xfc810395 && *(uint8_t *)v18 == 3) {
                v20 = (uint8_t)v19 + 1;
                break;
            }
            v19 = v19 + 1;
            if (v15 == v19) {
                v20 = 0;
                break;
            }
            v18 = v18 + 16;
        }
        *(uint8_t *)&g_147b9a248 = v20;
        v21 = v17;
        v22 = 0;
        for (;;) {
            if (*(uint32_u *)(v21 - 8) == 0xda7e4354 && *(uint8_t *)v21 == 3) {
                v23 = (uint8_t)v22 + 1;
                break;
            }
            v22 = v22 + 1;
            if (v15 == v22) {
                v23 = 0;
                break;
            }
            v21 = v21 + 16;
        }
        *(uint8_t *)&g_147b9a249 = v23;
        v24 = v17;
        v25 = 0;
        for (;;) {
            if (*(uint32_u *)(v24 - 8) == 0x4beaccf7 && *(uint8_t *)v24 == 3) {
                v26 = (uint8_t)v25 + 1;
                break;
            }
            v25 = v25 + 1;
            if (v15 == v25) {
                v26 = 0;
                break;
            }
            v24 = v24 + 16;
        }
        *(uint8_t *)&g_147b9a24a = v26;
        v27 = v17;
        v28 = 0;
        for (;;) {
            if (*(uint32_u *)(v27 - 8) == 0xc29a4b67 && *(uint8_t *)v27 == 3) {
                v29 = (uint8_t)v28 + 1;
                break;
            }
            v28 = v28 + 1;
            if (v15 == v28) {
                v29 = 0;
                break;
            }
            v27 = v27 + 16;
        }
        *(uint8_t *)&g_147b9a24c = v29;
        v30 = v17;
        v31 = 0;
        for (;;) {
            if (*(uint32_u *)(v30 - 8) == 0xa479a1ed && *(uint8_t *)v30 == 3) {
                v32 = (uint8_t)v31 + 1;
                break;
            }
            v31 = v31 + 1;
            if (v15 == v31) {
                v32 = 0;
                break;
            }
            v30 = v30 + 16;
        }
        *(uint8_t *)&g_147b9a24b = v32;
        v33 = v17;
        v34 = 0;
        for (;;) {
            if (*(uint32_u *)(v33 - 8) == 0xcff4e67e && *(uint8_t *)v33 == 3) {
                v35 = (uint8_t)v34 + 1;
                break;
            }
            v34 = v34 + 1;
            if (v15 == v34) {
                v35 = 0;
                break;
            }
            v33 = v33 + 16;
        }
        *(uint8_t *)&g_147b9a24d = v35;
        v36 = v17;
        v37 = 0;
        for (;;) {
            if (*(uint32_u *)(v36 - 8) == 0xc82127d6 && *(uint8_t *)v36 == 3) {
                v38 = (uint8_t)v37 + 1;
                break;
            }
            v37 = v37 + 1;
            if (v15 == v37) {
                v38 = 0;
                break;
            }
            v36 = v36 + 16;
        }
        *(uint8_t *)&g_147b9a24e = v38;
        v39 = v17;
        v40 = 0;
        for (;;) {
            if (*(uint32_u *)(v39 - 8) == 0x4a76d144 && *(uint8_t *)v39 == 3) {
                v41 = (uint8_t)v40 + 1;
                break;
            }
            v40 = v40 + 1;
            if (v15 == v40) {
                v41 = 0;
                break;
            }
            v39 = v39 + 16;
        }
        *(uint8_t *)&g_147b9a24f = v41;
        v42 = v17;
        v43 = 0;
        for (;;) {
            if (*(uint32_u *)(v42 - 8) == 0xb0eab593 && *(uint8_t *)v42 == 3) {
                v44 = (uint8_t)v43 + 1;
                break;
            }
            v43 = v43 + 1;
            if (v15 == v43) {
                v44 = 0;
                break;
            }
            v42 = v42 + 16;
        }
        *(uint8_t *)&g_147b9a250 = v44;
        v45 = v17;
        v46 = 0;
        for (;;) {
            if (*(uint32_u *)(v45 - 8) == 0xacb63435 && *(uint8_t *)v45 == 3) {
                v47 = (uint8_t)v46 + 1;
                break;
            }
            v46 = v46 + 1;
            if (v15 == v46) {
                v47 = 0;
                break;
            }
            v45 = v45 + 16;
        }
        *(uint8_t *)&g_147b9a251 = v47;
        v48 = v17;
        v49 = 0;
        for (;;) {
            if (*(uint32_u *)(v48 - 8) == 0xf82b61ce && *(uint8_t *)v48 == 3) {
                v50 = (uint8_t)v49 + 1;
                break;
            }
            v49 = v49 + 1;
            if (v15 == v49) {
                v50 = 0;
                break;
            }
            v48 = v48 + 16;
        }
        *(uint8_t *)&g_147b9a252 = v50;
        v51 = v17;
        v52 = 0;
        for (;;) {
            if (*(uint32_u *)(v51 - 8) == 0x222e38db && *(uint8_t *)v51 == 3) {
                v53 = (uint8_t)v52 + 1;
                break;
            }
            v52 = v52 + 1;
            if (v15 == v52) {
                v53 = 0;
                break;
            }
            v51 = v51 + 16;
        }
        *(uint8_t *)&g_147b9a253 = v53;
        v54 = v17;
        v55 = 0;
        for (;;) {
            if (*(uint32_u *)(v54 - 8) == 0x685fc266 && *(uint8_t *)v54 == 3) {
                v56 = (uint8_t)v55 + 1;
                break;
            }
            v55 = v55 + 1;
            if (v15 == v55) {
                v56 = 0;
                break;
            }
            v54 = v54 + 16;
        }
        *(uint8_t *)&g_147b9a254 = v56;
        v57 = v17;
        v58 = 0;
        for (;;) {
            if (*(uint32_u *)(v57 - 8) == 0x75d66c81 && *(uint8_t *)v57 == 3) {
                v59 = (uint8_t)v58 + 1;
                break;
            }
            v58 = v58 + 1;
            if (v15 == v58) {
                v59 = 0;
                break;
            }
            v57 = v57 + 16;
        }
        *(uint8_t *)&g_147b9a255 = v59;
        v60 = v17;
        v61 = 0;
        for (;;) {
            if (*(uint32_u *)(v60 - 8) == 0xf359fb2d && *(uint8_t *)v60 == 3) {
                v62 = (uint8_t)v61 + 1;
                break;
            }
            v61 = v61 + 1;
            if (v15 == v61) {
                v62 = 0;
                break;
            }
            v60 = v60 + 16;
        }
        *(uint8_t *)&g_147b9a256 = v62;
        v63 = v17;
        v64 = 0;
        for (;;) {
            if (*(uint32_u *)(v63 - 8) == 0x23da4eea && *(uint8_t *)v63 == 3) {
                v65 = (uint8_t)v64 + 1;
                break;
            }
            v64 = v64 + 1;
            if (v15 == v64) {
                v65 = 0;
                break;
            }
            v63 = v63 + 16;
        }
        *(uint8_t *)&g_147b9a257 = v65;
        v66 = v17;
        v67 = 0;
        for (;;) {
            if (*(uint32_u *)(v66 - 8) == 0xa8fd4ffa && *(uint8_t *)v66 == 3) {
                v68 = (uint8_t)v67 + 1;
                break;
            }
            v67 = v67 + 1;
            if (v15 == v67) {
                v68 = 0;
                break;
            }
            v66 = v66 + 16;
        }
        *(uint8_t *)&g_147b9a258 = v68;
        v69 = v17;
        v70 = 0;
        for (;;) {
            if (*(uint32_u *)(v69 - 8) == 0xe2990fcc && *(uint8_t *)v69 == 3) {
                v71 = (uint8_t)v70 + 1;
                break;
            }
            v70 = v70 + 1;
            if (v15 == v70) {
                v71 = 0;
                break;
            }
            v69 = v69 + 16;
        }
        *(uint8_t *)&g_147b9a259 = v71;
        v72 = v17;
        v73 = 0;
        for (;;) {
            if (*(uint32_u *)(v72 - 8) == 0x44ca7f19 && *(uint8_t *)v72 == 3) {
                v74 = (uint8_t)v73 + 1;
                break;
            }
            v73 = v73 + 1;
            if (v15 == v73) {
                v74 = 0;
                break;
            }
            v72 = v72 + 16;
        }
        *(uint8_t *)&g_147b9a25a = v74;
        v75 = 0;
        do {
            if (*(uint32_u *)(v17 - 8) == 0x9e64d03b && *(uint8_t *)v17 == 3) {
                v16 = (uint8_t)v75 + 1;
                goto L_b134;
            }
            v75 = v75 + 1;
            v17 = v17 + 16;
        } while (v15 != v75);
        v16 = 0;
    }
L_b134:
    v76 = *(v256_t *)&g_146164120;
    *(uint8_t *)&g_147b9a25b = v16;
    *(v256_u *)&g_147b9a138 = v76;
    *(uint64_u *)&g_147b9a15c = 0x424800003f99999a;
    *(uint32_u *)&g_147b9a164 = 0x42200000;
    return;
}

void sub_141b790d0(struct s_1407b4e10_0 *a1)
{
    uint64_t v1, v2;
    struct s_140cc26b0_3 *v3;
    uint8_t local_46[14];
    uint128_t local_38;

    v1 = sub_1407b4d80(a1);
    v2 = sub_1407b4dc0(a1);
    sub_14501f4a0(local_46, 49, (uint16_t)v2, (uint16_t)v1, 1, 0, 255, 1, 1);
    *(uint8_t *)&local_46[13] = *(uint8_t *)&local_46[13] | 3;
    v3 = *(ptr_u *)&g_147b9a090;
    local_38 = 0;
    *(uint64_u *)&g_147b9a090 = sub_140cc24a0(0x7b0067, 0, v3, local_46, &local_38, 0, 0, 1, 0);
    return;
}
