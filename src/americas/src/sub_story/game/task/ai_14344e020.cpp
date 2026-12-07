#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344e020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/vfx/vfx_141348410.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/task/ai_142024d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_145e8d850.h"
#include "americas/src/sub_story/game/task/ai_145e8d860.h"

void sub_14344e020(struct class_146404bd0 *a1)
{
    struct s_14344e020_32 *v1;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v27, v34, v42, v50, v66, v70;
    struct s_14344e020_33 *v3;
    void *v6, *v12, *v20, *v26, *v37, *v40, *v55, *v60, *v68, *v69, *v71;
    struct s_14344e020_34 *v8;
    uint64_t v13, v14, v17, v25, v28, v29, v31, v33, v35, v38, v39, v43, v44, v46, v48, v49, v51, v53,
        v54, v61, v62, v63, v64, v67, v72;
    struct s_14344e020_35 *v15;
    struct s_14344e020_36 *v16;
    uint128_t v18, v21, v22, v23, v24, v30, v32, v45, v47;
    struct s_14529f360_0 *v19;
    uint16_t v36, v52;
    struct s_1450cb0e0_0 *v41;
    struct s_1450cb0e0_0 *v56;
    struct s_1450cb0e0_0 *v57;
    struct s_1450cb0e0_0 *v58;
    struct s_14344e020_37 *v59;
    bool v65;
    v256_t v73;
    uint8_t local_ab5;
    uint8_t local_ab4[12];
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint8_t local_a78[20];
    uint8_t local_a58[80];
    uint8_t local_a08[816];
    uint64_t local_6c8;
    uint8_t local_6c0[61];
    uint8_t local_680[217];
    uint8_t local_598[21];
    uint8_t local_580[85];
    uint8_t local_528[21];
    uint8_t local_510[85];
    uint8_t local_4b8[109];
    uint8_t local_448[144];
    uint32_t local_3b8;

    v1 = (struct s_14344e020_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x6f4_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = a1->f0x6f0_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499fcb70));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff) {
        return;
    }
    v11 = v8->f0x30_32;
    if ((v10 & v11) != v11) {
        return;
    }
    v12 = (void *)v8->f0x0_64;
    if (v12 == NULL) {
        return;
    }
    v13 = v4 * v3->f0x8_32;
    v14 = v9 * v8->f0x8_32;
    v15 = (struct s_14344e020_35 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
    v16 = (struct s_14344e020_36 *)sub_144da10f0(v1->f0x9c_32);
    if (v16 == NULL) {
        if ((uint8_t)sub_142024d80(a1) != 0) goto L_b39;
        v17 = 0;
    } else {
        v17 = sub_144f3ea40(((struct class_146628a10 *)(v16->f0x650_64)), 220);
        if ((uint8_t)sub_142024d80(a1) != 0) {
            if (v17 != 0) {
                return;
            }
            goto L_b39;
        }
    }
    sub_141348cf0(((char *)(v12)) + v14, &local_aa8);
    v18 = local_aa8;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 0) {
        return;
    }
    v19 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v19 == NULL) {
        return;
    }
    if (v17 == 0) {
        v20 = ((char *)((void *)a1)) + 992;
        if ((uint8_t)sub_140d49890(v19, ((struct class_1461bf888 *)(v20))) != 0) {
            if ((uint8_t)sub_1405a6740(v19) == 0) {
                v21 = *(uint128_t *)(((char *)((void *)a1)) + 2288);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v21, 0)) & 7) != 0) {
                    v22 = v_fsub32x4(v21, v18);
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) {
                        return;
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)a1)) + 2288) = local_aa8;
        sub_140401cf0(((struct class_1463ca1c0 *)(a1)), local_ab4);
        v25 = sub_1410edbd0(((struct class_1463ca1c0 *)(a1)));
        v26 = ((char *)((void *)a1)) + 2408;
        *(ptr_u *)&local_ab4[4] = v20;
        if ((uint8_t)v25 == 0) {
            local_a98 = local_aa8;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a78))->ctor(((struct s_140007b80_0 *)(v26)), &local_a98);
            v27 = *(uint32_u *)local_ab4;
            if (v27 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v27);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_4b8)));
            *(uint64_u *)&local_4b8[80] = 0x3f00000000000000;
            *(uint64_u *)&local_4b8[88] = 0;
            *(uint32_u *)&local_4b8[72] = 0x40400000;
            *(uint8_t *)&local_4b8[96] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_4b8)));
            local_ab5 = 1;
            *(uint64_u *)&local_4b8[64] = 0x3f33333341700000;
            *(uint64_u *)&local_4b8[72] = 0x3f80000040400000;
            *(uint16_u *)&local_4b8[96] = 256;
            *(uint8_t *)&local_4b8[98] = 0;
            *(uint8_t *)&local_4b8[108] = 1;
            *(uint64_u *)&local_4b8[100] = 0x3f33333300000000;
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_4b8)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_598)), ((struct s_1404e9720_34 *)(local_4b8)));
            v28 = *(uint64_u *)&local_4b8[96];
            v29 = *(uint64_u *)&local_4b8[101];
            v30 = *(uint128_t *)&local_4b8[80];
            *(uint128_t *)&local_580[40] = *(uint128_t *)&local_4b8[64];
            *(uint128_t *)&local_580[56] = *(uint128_t *)&local_4b8[80];
            *(uint64_u *)&local_580[72] = v28;
            *(uint64_u *)&local_580[77] = v29;
            v31 = *(uint64_u *)&local_598[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_598;
            *(uint64_u *)&local_6c0[53] = v31;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_580)));
            v32 = *(uint128_t *)&local_4b8[64];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_580[24];
            v33 = *(uint64_u *)&local_4b8[101];
            *(uint128_t *)&local_680[40] = v32;
            *(uint128_t *)&local_680[56] = v30;
            *(uint64_u *)&local_680[77] = v33;
            *(uint64_u *)&local_680[72] = *(uint64_u *)&local_4b8[96];
            *(uint32_u *)&local_a08[644] = 0x3c23d70a;
            *(uint32_u *)&local_a08[788] = 0xffffffff;
            *(uint8_t *)&local_a08[653] = 0;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            v34 = a1->f0x7b8_32;
            v35 = *(uint32_u *)&local_6c0[32] & 0xff7fff7d;
            *(uint64_u *)&local_6c0[24] = ((v34 & 8) << 17) | ((((uint32_t)a1->f0xb72_8 >> 1) & 0x10) | (*(uint64_u *)&local_6c0[24] & 0xffffffffffefffef));
            *(uint32_u *)&local_6c0[32] = v35 + ((v34 >> 2) & 0x80) + 0x800002;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            if ((uint8_t)sub_140401ea0(((struct class_1463ca1c0 *)(a1)), v1, __noarg) != 0) {
                if ((a1->f0xa30_8 & 1) == 0) {
                    local_ab5 = (uint8_t)sub_140401fc0(v1, __noarg, __noarg);
                }
                sub_140402500(((struct s_140401680_1 *)(local_a78)), local_ab5);
            }
            sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_a78)));
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_a78)));
            sub_140f20540(v19, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(*(uint64_u *)&local_ab4[4])), ((struct class_1461bf888 *)(local_448)));
            sub_141094af0(a1);
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
            *(ptr_u *)local_a78 = (void *)&g_1466e1680;
            v36 = *(uint16_u *)&local_6c0[18];
            if (v36 == 0) goto L_b61;
            v37 = *(ptr_u *)&local_6c0[8];
            v38 = (uint32_t)v36 << 3;
            v39 = 0;
            do {
                v40 = ((char *)(v37)) + v39;
                v41 = ((struct s_1400016d0_33 *)(*(ptr_u *)v40));
                if (v41 != NULL) {
                    sub_1450cb0e0(v41, v40);
                }
                v39 = v39 + 8;
                *(uint64_u *)v40 = 0;
            } while (v38 != v39);
        } else {
            local_a88 = local_aa8;
            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_a78))->ctor_2(((struct s_140007b80_0 *)(v26)), &local_a88, 0.01f);
            v42 = *(uint32_u *)local_ab4;
            if (v42 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v42);
            }
            sub_145071840(((struct s_1400ff690_0 *)(local_4b8)));
            *(uint64_u *)&local_4b8[80] = 0x3f00000000000000;
            *(uint64_u *)&local_4b8[88] = 0;
            *(uint32_u *)&local_4b8[72] = 0x40400000;
            *(uint8_t *)&local_4b8[96] = 0;
            sub_145118560(((struct s_1401013c0_1 *)(local_4b8)));
            *(uint64_u *)&local_4b8[64] = 0x3f33333341700000;
            *(uint64_u *)&local_4b8[72] = 0x3f80000040400000;
            *(uint16_u *)&local_4b8[96] = 256;
            *(uint8_t *)&local_4b8[98] = 0;
            *(uint8_t *)&local_4b8[108] = 1;
            *(uint64_u *)&local_4b8[100] = 0x3f33333300000000;
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_4b8)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_528)), ((struct s_1404e9720_34 *)(local_4b8)));
            v43 = *(uint64_u *)&local_4b8[96];
            v44 = *(uint64_u *)&local_4b8[101];
            v45 = *(uint128_t *)&local_4b8[80];
            *(uint128_t *)&local_510[40] = *(uint128_t *)&local_4b8[64];
            *(uint128_t *)&local_510[56] = *(uint128_t *)&local_4b8[80];
            *(uint64_u *)&local_510[72] = v43;
            *(uint64_u *)&local_510[77] = v44;
            v46 = *(uint64_u *)&local_528[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_528;
            *(uint64_u *)&local_6c0[53] = v46;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_510)));
            v47 = *(uint128_t *)&local_4b8[64];
            v48 = *(uint64_u *)&local_4b8[96];
            v49 = *(uint64_u *)&local_4b8[101];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_510[24];
            *(uint128_t *)&local_680[40] = v47;
            *(uint128_t *)&local_680[56] = v45;
            *(uint64_u *)&local_680[72] = v48;
            *(uint64_u *)&local_680[77] = v49;
            sub_140402630(((struct s_1401bd0b0_0 *)(local_a08)), 24, 1);
            v50 = a1->f0x7b8_64;
            if ((v50 >> 10) & 1) {
                sub_140402630(((struct s_1401bd0b0_0 *)(local_a08)), 20, 1);
            }
            *(uint32_u *)&local_680[212] = (v15->f0xf8_32 >> 9) & 1;
            *(uint32_u *)&local_a08[788] = 0xffffffff;
            *(uint8_t *)&local_a08[653] = 0;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            *(uint64_u *)&local_6c0[24] = ((v50 & 8) << 17) | ((((uint32_t)a1->f0xb72_8 >> 1) & 0x10) | (*(uint64_u *)&local_6c0[24] & 0xffffffffffefffef));
            *(uint32_u *)&local_6c0[32] = (*(uint32_u *)&local_6c0[32] & 0xff7fff7d) + (uint64_t)((v50 >> 2) & 0x80) + 0x800002;
            *(uint8_t *)&local_680[216] = 1;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            if ((uint8_t)sub_140401ea0(((struct class_1463ca1c0 *)(a1)), v1, __noarg) != 0) {
                if ((a1->f0xa30_8 & 1) != 0) {
                    v51 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                } else {
                    v51 = (uint32_t)sub_140401fc0(v1, 1, __noarg);
                }
                sub_140402500(((struct s_140401680_1 *)(local_a78)), v51);
            }
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_3();
            sub_1418bdee0(((struct class_14641c458 *)(&local_3b8)), 7, ((struct s_1418bdee0_2 *)(local_a78)));
            sub_140f20540(v19, ((struct class_1461bf888 *)(local_448)), ((struct class_14641c458 *)(&local_3b8)));
            sub_140f20b70(((struct class_1461bf888 *)(*(uint64_u *)&local_ab4[4])), ((struct class_1461bf888 *)(local_448)));
            sub_141094af0(a1);
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->dtor();
            *(ptr_u *)local_a78 = (void *)&g_1466e1680;
            v52 = *(uint16_u *)&local_6c0[18];
            if (v52 == 0) goto L_b61;
            v37 = *(ptr_u *)&local_6c0[8];
            v53 = (uint32_t)v52 << 3;
            v54 = 0;
            do {
                v55 = ((char *)(v37)) + v54;
                v56 = ((struct s_1400016d0_33 *)(*(ptr_u *)v55));
                if (v56 != NULL) {
                    sub_1450cb0e0(v56, v55);
                }
                v54 = v54 + 8;
                *(uint64_u *)v55 = 0;
            } while (v53 != v54);
        }
        if (v37 != NULL) {
            sub_144d9c130(((uint64_t)(v37)));
        }
    L_b61:
        v57 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c0));
        if (v57 != NULL) {
            sub_1450cb0e0(v57, local_6c0);
        }
        *(uint64_u *)local_6c0 = 0;
        v58 = (struct s_1450cb0e0_0 *)local_6c8;
        if (v58 != NULL) {
            sub_1450cb0e0(v58, &local_6c8);
        }
    } else {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
L_b39:
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v60 = ((char *)(v6)) + v13;
    v61 = v59->f0x20_64;
    for (;;) {
        if ((uint32_t)v61 == 0x1fffe) break;
        v62 = (uint64_t)(uint32_t)v61 << 2;
        v63 = (*(uint32_u *)(v59->f0x28_64 + v62) & 0x1ffff) | (v61 & 0xffffffff00000000);
        v64 = atomic_cas64((uint64_t)&v59->f0x20_64, v61, v63);
        v65 = v61 == v64;
        if (v61 == v64) {
            v66 = atomic_add32((uint64_t)&v59->f0x10_32, 1);
            v67 = v59->f0x28_64 + v62;
            *(uint32_u *)v67 = *(uint32_u *)v67 | v59->f0x30_32;
            v68 = (void *)v59->f0x0_64;
            if (v68 == NULL) break;
            v69 = ((char *)(v68)) + v59->f0x8_32 * (uint32_t)v61;
            if (v59->f0x18_64 != 0) {
                sub_14004c030(v59, v69);
            }
            ((struct class_1466d89c0 *)((struct class_1466d89c0 *)v69))->ctor();
            *(uint8_t *)(((char *)(v69)) + 840) = 0;
            sub_145e8d850(((struct class_1466d89c0 *)(v69)), ((struct s_1400016d0_33 *)(v60)));
            sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_3b8);
            v70 = local_3b8;
            if (v70 != 0) {
                sub_145e8d860(((struct class_1466d89c0 *)(v69)), v70);
            }
            sub_140401ea0(((struct class_1463ca1c0 *)(a1)), v1, __noarg);
            v71 = ((char *)((void *)a1)) + 768;
            *(ptr_u *)local_a78 = (void *)&g_1466e16e8;
            sub_14087ac50(((struct class_1464029b0 *)(local_a58)));
            *(ptr_u *)local_a78 = (void *)&g_1466e16e8;
            *(uint32_u *)&local_a78[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_a58)));
            v72 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_a08[32] = 0;
            *(uint64_u *)&local_a08[56] = v72;
            *(uint64_u *)&local_a08[40] = 0;
            *(uint32_u *)&local_a08[80] = 0xbf800000;
            *(uint32_u *)&local_a08[72] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_a78)), 0);
            sub_1405bd790(((struct class_1466e16d8 *)(local_a78)), ((struct s_1401013c0_1 *)(v71)));
            sub_14087ac80(((struct class_1466e16d8 *)(local_a78)), 0);
            *(uint32_u *)(((char *)(v69)) + 640) = *(uint32_u *)&local_a78[16];
            sub_140792d60(((struct class_1464029b0 *)(((char *)(v69)) + 656)), ((struct s_140792d60_1 *)(local_a58)));
            v73 = *(v256_u *)&local_a08[52];
            *(v256_u *)(((char *)(v69)) + 768) = *(v256_u *)&local_a08[32];
            *(v256_u *)(((char *)(v69)) + 788) = v73;
            *(uint8_t *)(((char *)(v69)) + 832) = 1;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v69)), 0);
            return;
        }
        v61 = v65 ? v61 : v64;
    }
    __trap("bp");
}
