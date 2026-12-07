#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/network/network_140289570.h"
#include "americas/src/sub_story/game/task/ai_1402f0930.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140372640.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/task/ai_140c4c770.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/task/ai_1412e5b40.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/task/ai_142cef300.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/task/ai_143703760.h"
#include "americas/src/sub_story/game/audio/audio_1440a4180.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/scene/scene_1453074b0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void sub_141027f30(struct s_141028b50_0 *a1, void *a2)
{
    struct s_140c4c770_0 *v1;
    uint64_t v2, v3, v4, v5, v10, v11, v14, v16, v22, v32, v45, v48, v56, v68, v70, v79, v83, v84, v85,
        v86, v89, v91, v102, v103;
    uint32_t v6, v8, v12, v13, v17, v18, v19, v21, v24, v25, v30, v31, v36, v37, v40, v44, v47, v50, v58,
        v60, v63, v66, v69, v72, v88, v93, v98, v99, v104, v107, v108, v110, v111, v112, v114, v116, v117,
        v118;
    struct s_140d229f0_0 *v7;
    uint128_t v9, v62;
    struct s_141027f30_44 *v15;
    struct s_140d22cb0_1 *v20;
    struct s_141027f30_32 *v23;
    struct s_144fa46c0_1 *v26;
    struct s_144fa46c0_0 *v27;
    struct s_1400ff2c0_3 *v28;
    struct s_140100070_1 *v29;
    struct s_141029040_1 *v33, *v35, *v38;
    struct s_141027f30_33 *v34;
    struct s_1436d11a0_0 *v39;
    v256_t v41, v42, v43, v51, v52, v53, v55, v57, v64, v65, v73, v74, v75, v76, v78, v80;
    uint8_t v46, v49, v54, v67, v71, v77, v101;
    void *v59, *v90, *v95, *v96, *v97, *v100, *v105, *v113, *v119;
    struct s_141027f30_34 *v61;
    struct s_141a289f0_2 *v81;
    struct s_141027f30_37 *v82;
    bool v87;
    struct s_141027f30_38 *v92;
    uint16_t v94;
    struct s_141027f30_39 *v106;
    struct s_141027f30_40 *v109;
    struct s_141027f30_42 *v115;
    uint8_t local_868[48];
    uint8_t local_836;
    uint8_t local_835[45];
    uint32_t local_804;
    uint8_t local_800[40];
    uint8_t local_7d8[21];
    uint8_t local_7c0[32];
    uint128_t local_798;
    uint128_t local_788;
    uint64_t local_778;
    uint64_t local_770;
    uint8_t local_768[21];
    uint8_t local_728[12];
    uint8_t local_718[21];
    uint8_t local_700[44];
    uint8_t local_6c8[396];
    uint8_t local_538[92];
    uint8_t local_4d8[68];
    uint8_t local_488[396];
    uint8_t local_2f8[68];
    uint8_t local_2a8[12];
    uint8_t local_298[68];
    uint8_t local_248[396];
    uint8_t local_b8[68];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    *(ptr_u *)&local_835[13] = a2;
    if ((uint8_t)sub_141028b50(a1, v1) == 0) {
        v2 = 0;
    } else {
        local_770 = 0;
        local_778 = 0;
        local_804 = 0xffffffff;
        sub_140d23030(v1, 11, &local_770, &local_778, ((uint64_t)(&local_804)));
        sub_145071840(((struct s_1400ff690_0 *)(local_7d8)));
        if (__builtin_expect(!!(local_770 == 0), 0)) {
            v2 = 0;
        } else if ((uint8_t)sub_141028cc0(v1, 11, ((struct s_1400ff690_0 *)(local_7d8))) == 0) {
            v2 = 0;
        } else {
            *(uint64_u *)&local_800[32] = 0x9e55f6cd80e8bc8;
            v3 = 0;
            v2 = 0;
            v4 = 0;
            v5 = (uint64_t)local_2f8;
            do {
                v6 = *(uint32_u *)(local_868 + v3 + 136);
                v7 = ((struct s_140d21400_56 *)(*(ptr_u *)&g_14ab7f650));
                *(uint128_u *)&local_868[32] = 0;
                if ((uint8_t)sub_140d229f0(v7, v6, a1, v1, *(uint64_u *)&local_868[32], *(uint64_u *)&local_868[40]) == 0) goto continue_b5;
                *(uint64_u *)&local_835[37] = v2;
                if (sub_140417e10(v6) == 0) {
                    v2 = *(uint64_u *)&local_835[37];
                } else {
                    *(uint64_u *)&local_835[21] = v4;
                    *(uint64_u *)&local_835[5] = v5;
                    v8 = (uint32_t)(uint8_t)sub_140c4c770(v1, -1.0f, 1) + 1;
                    sub_140d23550(((struct s_140d23550_0 *)(local_728)));
                    *(uint64_u *)&local_6c8[72] = 0;
                    sub_141028c50(local_2a8, v8, v1);
                    v9 = *(uint128_t *)local_7d8;
                    *(uint32_u *)&local_6c8[80] = *(uint32_u *)local_2a8;
                    v10 = *(uint64_u *)&local_7d8[13];
                    *(uint128_t *)local_718 = v9;
                    *(uint64_u *)&local_718[13] = v10;
                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_700)), ((struct s_1400028d0_0 *)(local_7c0)));
                    v11 = *(uint64_u *)&local_7c0[24];
                    v12 = local_804;
                    *(uint8_t *)&local_800[12] = 0;
                    *(uint32_u *)&local_835[1] = v6;
                    *(uint32_u *)local_800 = v6 == 0x9e55f6c ? 8 : v8;
                    *(uint64_u *)&local_700[24] = v11;
                    *(uint64_u *)&local_728[4] = 0;
                    *(uint32_u *)&local_800[4] = v12;
                    *(uint32_u *)&local_800[8] = 4;
                    v13 = *(uint32_u *)&local_6c8[84];
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 != 0x1ffff) {
                        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                        if (v15 == NULL) {
                            v16 = 0;
                        } else {
                            v17 = v15->f0x30_32;
                            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
                        }
                        v19 = *(uint32_u *)&local_835[1];
                    } else {
                        v19 = v6;
                        v16 = 0;
                    }
                    v20 = (struct s_140d22cb0_1 *)sub_140d22c50(((struct s_140d21400_56 *)(*(uint64_u *)&g_14ab7f650)), v19, a1, v1, v16, 0);
                    if (v20 != NULL) {
                        sub_140d22cb0(((struct s_140d22cb0_0 *)(local_728)), v20, a1, v1, v16);
                    }
                    *(ptr_u *)&local_800[24] = v20;
                    sub_145072400(((struct s_1400ff690_0 *)(local_768)), ((struct s_1404e9720_34 *)(local_7d8)));
                    v21 = *(uint32_u *)&local_7c0[16];
                    v22 = (uint64_t)v21 & 0x1ffff;
                    if (v22 != 0x1ffff) {
                        v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                        if (v23 != NULL) {
                            v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                            if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                                v25 = v23->f0x30_32;
                                if ((v24 & v25) == v25 && v23->f0x0_64 != 0) {
                                    v26 = ((struct s_140102410_32 *)(*(ptr_u *)&local_6c8[72]));
                                    if (v26 != NULL) {
                                        v27 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
                                        v28 = (struct s_1400ff2c0_3 *)sub_144fa45d0(local_728);
                                        v19 = *(uint32_u *)&local_835[1];
                                        v29 = (struct s_140100070_1 *)sub_144fa46c0(v27, v26, a1, v28, v16, 0);
                                        if (v29 != NULL) {
                                            sub_140100070(local_2a8, v29, *(uint32_u *)&local_7c0[16], a1);
                                            v30 = *(uint32_u *)local_2a8;
                                            if (v30 != 0) {
                                                v31 = *(uint32_u *)&local_7c0[16];
                                                local_798 = 0;
                                                v32 = (uint64_t)v31 & 0x1ffff;
                                                if (v32 == 0x1ffff) {
                                                    v33 = NULL;
                                                    sub_141029040(((struct s_1400ff690_0 *)(local_768)), v33, v30, &local_798);
                                                } else {
                                                    v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                                                    if (v34 == NULL) {
                                                        v35 = NULL;
                                                        sub_141029040(((struct s_1400ff690_0 *)(local_768)), v35, v30, &local_798);
                                                    } else {
                                                        v36 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
                                                        v37 = v34->f0x30_32;
                                                        v38 = (struct s_141029040_1 *)((((v31 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v37) ^ v37)) != 0 ? 0 : v34->f0x8_32 * (uint32_t)v32 + v34->f0x0_64);
                                                        sub_141029040(((struct s_1400ff690_0 *)(local_768)), v38, v30, &local_798);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    *(uint8_t *)&local_768[20] = *(uint8_t *)&local_768[20] & 0xfe;
                    if (v19 == 0xd80e8bc8 || *(uint32_u *)&local_835[1] == 0x9e55f6c) {
                        v39 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
                        *(uint64_u *)&local_538[80] = *(uint64_u *)local_728;
                        v40 = *(uint32_u *)&local_728[8];
                        *(uint32_u *)&local_538[88] = v40;
                        sub_145072400(((struct s_1400ff690_0 *)(local_4d8)), ((struct s_1404e9720_34 *)(local_718)));
                        *(uint32_u *)&local_4d8[64] = *(uint32_u *)&local_700[40];
                        sub_145072400(((struct s_1400ff690_0 *)(local_488)), ((struct s_1404e9720_34 *)(local_6c8)));
                        v41 = *(v256_u *)&local_6c8[96];
                        v42 = *(v256_u *)&local_6c8[116];
                        v43 = *(v256_u *)&local_6c8[152];
                        v44 = *(uint32_u *)&local_6c8[184];
                        v45 = *(uint64_u *)&local_6c8[192];
                        v46 = *(uint8_t *)&local_6c8[200];
                        v47 = *(uint32_u *)&local_6c8[240];
                        v48 = *(uint64_u *)&local_6c8[248];
                        v49 = *(uint8_t *)&local_6c8[256];
                        v50 = *(uint32_u *)&local_6c8[296];
                        v5 = *(uint64_u *)&local_835[5];
                        *(v256_u *)&local_488[64] = *(v256_u *)&local_6c8[64];
                        v51 = *(v256_u *)&local_6c8[208];
                        *(v256_u *)&local_488[96] = v41;
                        *(v256_u *)&local_488[116] = v42;
                        *(v256_u *)&local_488[152] = v43;
                        *(uint32_u *)&local_488[184] = v44;
                        *(uint8_t *)&local_488[200] = v46;
                        *(uint64_u *)&local_488[192] = v45;
                        v52 = *(v256_u *)&local_6c8[352];
                        v53 = *(v256_u *)&local_6c8[364];
                        v54 = *(uint8_t *)&local_6c8[312];
                        *(v256_u *)&local_488[208] = v51;
                        v55 = *(v256_u *)&local_6c8[264];
                        *(uint32_u *)&local_488[240] = v47;
                        *(uint64_u *)&local_488[248] = v48;
                        *(uint8_t *)&local_488[256] = v49;
                        v56 = *(uint64_u *)&local_6c8[304];
                        *(v256_u *)&local_488[264] = v55;
                        v57 = *(v256_u *)&local_6c8[320];
                        *(uint32_u *)&local_488[296] = v50;
                        *(uint64_u *)&local_488[304] = v56;
                        *(uint8_t *)&local_488[312] = v54;
                        *(v256_u *)&local_488[352] = v52;
                        *(v256_u *)&local_488[364] = v53;
                        *(v256_u *)&local_488[320] = v57;
                        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(v5, local_538, (uint8_t)v50);
                        v58 = *(uint32_u *)&local_538[64];
                        v59 = ((char *)((void *)v39)) + 0x40188;
                        *(ptr_u *)&local_835[29] = v59;
                        *(uint32_u *)&local_2f8[64] = v58;
                        sub_140004b40(((struct s_140004b40_0 *)(v59)));
                        *(ptr_u *)&local_800[16] = v39;
                        v60 = *(uint32_u *)&local_835[1];
                        *(uint8_t *)local_835 = 0;
                        local_836 = 0;
                        v61 = (struct s_141027f30_34 *)sub_140d22bb0(v39, v60, ((struct s_1404e9720_34 *)(local_768)), local_835, ((uint64_t)(&local_836)));
                        if (local_836 == 1) {
                            v62 = *(uint128_u *)local_800;
                            *(uint64_u *)local_2a8 = *(uint64_u *)&local_538[80];
                            v63 = *(uint32_u *)&local_538[88];
                            local_788 = v62;
                            *(uint32_u *)&local_2a8[8] = v63;
                            sub_145072400(((struct s_1400ff690_0 *)(local_298)), ((struct s_1404e9720_34 *)(local_4d8)));
                            *(uint32_u *)&local_298[64] = *(uint32_u *)&local_4d8[64];
                            sub_145072400(((struct s_1400ff690_0 *)(local_248)), ((struct s_1404e9720_34 *)(local_488)));
                            v64 = *(v256_u *)&local_488[116];
                            v65 = *(v256_u *)&local_488[96];
                            v66 = *(uint32_u *)&local_488[184];
                            v67 = *(uint8_t *)&local_488[200];
                            v68 = *(uint64_u *)&local_488[192];
                            v69 = *(uint32_u *)&local_488[240];
                            v70 = *(uint64_u *)&local_488[248];
                            v71 = *(uint8_t *)&local_488[256];
                            v72 = *(uint32_u *)&local_488[296];
                            *(v256_u *)&local_248[64] = *(v256_u *)&local_488[64];
                            v73 = *(v256_u *)&local_488[152];
                            *(v256_u *)&local_248[116] = v64;
                            *(v256_u *)&local_248[96] = v65;
                            v74 = *(v256_u *)&local_488[352];
                            v75 = *(v256_u *)&local_488[364];
                            *(v256_u *)&local_248[152] = v73;
                            v76 = *(v256_u *)&local_488[208];
                            *(uint32_u *)&local_248[184] = v66;
                            *(uint8_t *)&local_248[200] = v67;
                            *(uint64_u *)&local_248[192] = v68;
                            v77 = *(uint8_t *)&local_488[312];
                            *(v256_u *)&local_248[208] = v76;
                            v78 = *(v256_u *)&local_488[264];
                            *(uint32_u *)&local_248[240] = v69;
                            *(uint8_t *)&local_248[256] = v71;
                            *(uint64_u *)&local_248[248] = v70;
                            v79 = *(uint64_u *)&local_488[304];
                            *(v256_u *)&local_248[264] = v78;
                            v80 = *(v256_u *)&local_488[320];
                            *(uint32_u *)&local_248[296] = v72;
                            *(uint8_t *)&local_248[312] = v77;
                            *(uint64_u *)&local_248[304] = v79;
                            *(v256_u *)&local_248[364] = v75;
                            *(v256_u *)&local_248[352] = v74;
                            *(v256_u *)&local_248[320] = v80;
                            ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_b8, v5, (uint8_t)v72);
                            *(uint32_u *)&local_b8[64] = *(uint32_u *)&local_2f8[64];
                            v81 = (struct s_141a289f0_2 *)sub_140417e10(v60);
                            if (__builtin_expect(!!(v81 == NULL), 0)) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_835[29])));
                                v4 = *(uint64_u *)&local_835[21];
                                v2 = *(uint64_u *)&local_835[37];
                                goto continue_b5;
                            }
                            if ((uint8_t)sub_140d229d0() != 0) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_835[29])));
                                v4 = *(uint64_u *)&local_835[21];
                                v2 = *(uint64_u *)&local_835[37];
                                goto continue_b5;
                            }
                            v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                            v83 = v82->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v83 != 0x1fffe) goto continue_1410287e9;
                                __trap("bp");
                            continue_1410287e9:
                                v84 = (uint64_t)(uint32_t)v83 << 2;
                                v85 = (*(uint32_u *)(v82->f0x28_64 + v84) & 0x1ffff) | (v83 & 0xffffffff00000000);
                                v86 = atomic_cas64((uint64_t)&v82->f0x20_64, v83, v85);
                                v87 = v83 == v86;
                                if (v83 != v86) {
                                    v83 = v87 ? v83 : v86;
                                } else {
                                    break;
                                }
                            }
                            v88 = atomic_add32((uint64_t)&v82->f0x10_32, 1);
                            v89 = v82->f0x28_64 + v84;
                            *(uint32_u *)v89 = *(uint32_u *)v89 | v82->f0x30_32;
                            v90 = (void *)v82->f0x0_64;
                            if (v90 == NULL) {
                                __trap("bp");
                            }
                            v61 = ((struct class_1464de9c0 *)(((char *)(v90)) + v82->f0x8_32 * (uint32_t)v83));
                            if (v82->f0x18_64 != 0) {
                                sub_14004c030(v82, v61);
                            }
                            ((struct class_1464de410 *)((struct class_1464de410 *)v61))->ctor(*(uint32_u *)&local_835[1], v81, ((struct s_1404e9720_34 *)(local_768)), ((uint64_t)(local_2a8)), ((uint64_t)(&local_788)));
                            v91 = (uint64_t)&local_788;
                        } else {
                            v91 = (uint64_t)local_4d8;
                        }
                        if (v61 == NULL) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_835[29])));
                            v4 = *(uint64_u *)&local_835[21];
                            v2 = *(uint64_u *)&local_835[37];
                            goto continue_b5;
                        }
                        sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_800[16])), v61, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_835, local_836);
                        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_835[29])));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v61, 1))(v61, 0xb47e189d)   == 0) {
                            v4 = *(uint64_u *)&local_835[21];
                            v5 = *(uint64_u *)&local_835[5];
                            v2 = *(uint64_u *)&local_835[37];
                            goto continue_b5;
                        }
                        sub_140d23b80(v61, ((struct s_140d23b80_1 *)(local_728)));
                        sub_140d229c0(v61, local_800);
                        v92 = ((struct s_140073030_34 *)(*(ptr_u *)&local_800[24]));
                        v93 = *(uint32_u *)&local_835[1];
                        if (v92 != NULL) {
                            v94 = v92->f0x18_16;
                            if (v94 == 0) {
                                v91 = v94;
                            } else {
                                v95 = (void *)v92->f0x10_64;
                                v91 = (uint32_t)v94 << 3;
                                v96 = NULL;
                                do {
                                    v97 = ((char *)(v95)) + (uint64_t)v96;
                                    v98 = *(uint32_u *)v97;
                                    v99 = v61->f0x154_32;
                                    v100 = (void *)v61->f0x158_64;
                                    v101 = *(uint8_t *)(((char *)(v97)) + 4);
                                    *(uint32_u *)&local_835[29] = v98;
                                    v102 = sub_1402f4220(v99, v100, v98);
                                    if (v101 == 1) {
                                        if ((uint8_t)v102 != 0) goto continue_b49;
                                    } else if ((uint8_t)v102 == 0) goto continue_b49;
                                    sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), v61, *(uint32_u *)&local_835[29], v101 ^ 1);
                                continue_b49:
                                    v96 = ((char *)(v96)) + 8;
                                } while (v91 != (uint64_t)v96);
                                v93 = *(uint32_u *)&local_835[1];
                            }
                        }
                        if (v93 != 0xd80e8bc8) {
                            v103 = *(uint64_u *)&local_835[13];
                            if (v93 != 0x9e55f6c) {
                                v4 = *(uint64_u *)&local_835[21];
                                v5 = *(uint64_u *)&local_835[5];
                                goto L_b80;
                            }
                            v5 = *(uint64_u *)&local_835[5];
                            v4 = *(uint64_u *)&local_835[21];
                            *(uint64_u *)&local_835[37] = (v103 & 0xffffffffffffff00) | 1;
                            v104 = 0xfffe0000;
                            v105 = (void *)(v103 + 40);
                        } else {
                            v104 = 0xfffe0000;
                            v105 = (void *)(*(uint64_u *)&local_835[13] + 36);
                            v4 = (v91 & 0xffffffffffffff00) | 1;
                            v5 = *(uint64_u *)&local_835[5];
                        }
                        v106 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14a9b3f48));
                        v107 = (uint32_t)(((uint64_t)v61 - v106->f0x0_64) / v106->f0x8_32) & 0x1ffff;
                        *(uint32_u *)v105 = (*(uint32_u *)(v106->f0x28_64 + ((uint64_t)v107 << 2)) & v104) | v107;
                        v2 = *(uint64_u *)&local_835[37];
                        goto continue_b5;
                    }
                    v4 = *(uint64_u *)&local_835[21];
                    v5 = *(uint64_u *)&local_835[5];
                L_b80:
                    v2 = *(uint64_u *)&local_835[37];
                }
            continue_b5:
                v3 = v3 + 4;
            } while (v3 != 8);
            if (((uint8_t)v4 & 1) != 0) goto L_b30;
        }
    }
    v108 = *(uint32_u *)(*(uint64_u *)&local_835[13] + 36);
    if (v108 != 0x1ffff) {
        v109 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
        v110 = v108 & 0x1ffff;
        v111 = *(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2));
        if ((v108 ^ v111) <= 0x1ffff && (v112 = v109->f0x30_32, (v111 & v112) == v112)) {
            v113 = (void *)v109->f0x0_64;
            if (v113 != NULL) {
                sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v113)) + v110 * v109->f0x8_32)), 0);
                *(uint32_u *)(*(uint64_u *)&local_835[13] + 36) = 0x1ffff;
            }
        }
    }
L_b30:
    if (((uint8_t)v2 & 1) != 0) {
        return;
    }
    v114 = *(uint32_u *)(*(uint64_u *)&local_835[13] + 40);
    if (v114 == 0x1ffff) {
        return;
    }
    v115 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9b3f48));
    v116 = v114 & 0x1ffff;
    v117 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2));
    if ((v114 ^ v117) <= 0x1ffff && (v118 = v115->f0x30_32, (v117 & v118) == v118)) {
        v119 = (void *)v115->f0x0_64;
        if (v119 != NULL) {
            sub_1412e5b40(((struct s_1405054d0_0 *)(*(uint64_u *)&g_14a9b3e18)), ((struct class_1464de9c0 *)(((char *)(v119)) + v116 * v115->f0x8_32)), 0);
            *(uint32_u *)(*(uint64_u *)&local_835[13] + 40) = 0x1ffff;
        }
    }
    return;
}

int32_t sub_141028b50(struct s_141028b50_0 *a1, struct s_141028b50_1 *a2)
{
    struct s_141028b50_32 *v1;
    uint32_t v2, v5;
    struct s_141028b50_33 *v3;
    struct s_140072980_0 *v4;
    uint64_t v6;
    struct s_1453074b0_0 *v7;
    uint128_t v8;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (a2->f0x30_8 != 2) {
        return 0;
    }
    v1 = (struct s_141028b50_32 *)sub_144ef6280(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((int32_t)v1->f0x6c_32 < 0 || (int32_t)v1->f0xf8_32 < 0) {
            return 0;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_141028b50_33 *)sub_144eb3780(v2);
    if (v3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141028c30(v3->f0x8_64, v3->f0x14_32) == 0) {
        return 0;
    }
    v4 = (struct s_140072980_0 *)sub_144f1bf10(v2);
    v5 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = sub_144ed5a70(a2, 11);
    if ((uint32_t)v6 == -1) {
        return v5;
    }
    v7 = (struct s_1453074b0_0 *)sub_140072980(v4, (uint32_t)v6);
    if (v7 == NULL) {
        return v5;
    }
    ((uint128_t (*)(FD_ANYARGS))sub_1453074b0)(v7,   &v8);
    if (!(f32_max_x86(as_f32((uint32_t)(v8 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v8)) > 0.1f)) {
        return v5;
    }
    return 0;
}

int8_t sub_141028c30(uint64_t a1, uint32_t a2)
{
    return !((a2 >> 24) & 1) & (*(uint8_t *)((a1 & 0xfffffffffffffff0) + 48) == 2);
}

void sub_141028c50(void *a1, uint32_t a2, void *a3)
{
    struct s_141028c50_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t v5;
    uint8_t local_18[4];
    uint8_t local_14[4];

    if (a2 == 1) {
        v1 = ((struct s_1407b6c90_32 *)(*(ptr_u *)&g_14ab7f650));
        v2 = (uint64_t)local_18;
        v3 = v1->f0x180_16;
        v4 = 0x8eaf3882;
    } else {
        if (a2 != 2) {
            v5 = 0;
            *(uint32_u *)a1 = v5;
            return;
        }
        v1 = ((struct s_1407b6c90_32 *)(*(ptr_u *)&g_14ab7f650));
        v2 = (uint64_t)local_14;
        v3 = v1->f0x180_16;
        v4 = 0x34607938;
    }
    sub_1407b6ce0(((struct s_1400262f0_0 *)(v1->f0x178_64)), v3, ((void *)(v2)), v4, ((uint64_t)(a3)));
    v5 = *(uint32_u *)v2;
    *(uint32_u *)a1 = v5;
    return;
}

int32_t sub_141028cc0(struct s_141028cc0_0 *a1, uint32_t a2, struct s_14096b6e0_0 *a3)
{
    uint32_t v1, v2, v8, v10, v11;
    int32_t v3, v9, v12;
    uint64_t v4, v5;
    struct s_141028cc0_32 *v6;
    struct s_141028cc0_33 *v7;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_141028e70(&local_7c, a2);
        v2 = local_7c;
        v1 = ((uint64_t)&local_7c & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
        if (v2 == 0) {
            return v1;
        }
        local_84 = 0xffffffff;
        local_80 = 0xffffffff;
        sub_140289570(a1, v2, &local_84);
        v3 = local_84;
        if (v3 < 0) {
            v4 = sub_144ed5a70(a1, a2);
            if ((int32_t)v4 < 0) {
                v5 = (uint32_t)v3;
            } else {
                v6 = (struct s_141028cc0_32 *)sub_144eb3780(a1->f0x9c_32);
                if (v6 == NULL) {
                    v5 = (uint32_t)v3;
                } else {
                    v7 = (struct s_141028cc0_33 *)sub_140ea58b0(v6->f0x8_64, v6->f0xf40_32, (uint32_t)v4);
                    if (v7 == NULL) {
                        v5 = (uint32_t)v3;
                    } else {
                        v8 = v7->f0x18_32;
                        if (v8 != 0) {
                            sub_140289570(a1, v8, &local_84);
                            v9 = local_84;
                            if (v9 > -1) {
                                v5 = (uint32_t)v9;
                                goto L_b3;
                            }
                        }
                        v10 = v7->f0x10_32;
                        if (v10 != 0) {
                            sub_140289570(a1, v10, &local_84);
                        }
                        v11 = v7->f0x14_32;
                        if (__builtin_expect(!!(v11 == 0), 1)) {
                            v5 = local_84;
                        } else {
                            sub_140289570(a1, v11, &local_80);
                            v12 = local_80;
                            v5 = local_84;
                            if (v12 >= 0) {
                                local_58 = 0;
                                local_48 = 0;
                                sub_140372640(a1, v5, &local_48);
                                sub_140372640(a1, (uint32_t)v12, &local_58);
                                local_68 = v_fmul32x4(v_fadd32x4(local_48, local_58), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                sub_1411cb400(a3, a1, &local_68);
                                return v1;
                            }
                        }
                    }
                }
            }
        } else {
            v5 = (uint32_t)v3;
        }
    L_b3:
        local_78 = 0;
        sub_141028e90(a3, a1, v5, &local_78);
    }
    return v1;
}

void sub_141028e70(void *a1, uint32_t a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = 0;
    if (a2 == 11) {
        v1 = 0x8bc68b21;
    } else {
        if (a2 != 9) {
            return;
        }
        v1 = 0x6bdefb0c;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_141028e90(struct s_14096b6e0_0 *a1, struct s_141028e90_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    struct s_141028e90_1 *v2;
    uint128_t local_48;
    uint128_t local_38;

    sub_145118560(((struct s_1401013c0_1 *)(a1)));
    v1 = a3;
    v2 = ((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1 ? a2 : NULL;
    if (__builtin_expect(!!((uint8_t)sub_141028f20(v2, v1) == 0), 0)) {
        local_48 = *(uint128_t *)a4;
        sub_14096b6e0(a1, a2, &local_48, 1);
    } else {
        local_38 = *(uint128_t *)a4;
        sub_141028f90(a1, v2, v1, &local_38);
    }
    return;
}

int8_t sub_141028f20(void *a1, uint32_t a2)
{
    struct s_140a61320_0 *v1;
    struct s_1405f0b70_0 *v2;
    uint64_t v3;
    uint8_t local_18[8];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_140a61320_0 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        v2 = (struct s_1405f0b70_0 *)VCALL(a1, 82)(a1);
        if (v2 == NULL) {
            return 0;
        }
        sub_1440a7ce0(v2, ((struct s_14002cac0_1 *)(local_18)), a2);
        v3 = (uint64_t)local_18;
    } else {
        sub_1402f0930(v1, ((struct s_14002cac0_1 *)(local_18)), a2);
        v3 = (uint64_t)local_18;
    }
    return *(uint8_t *)v3;
}

void sub_141028f90(struct s_141029040_0 *a1, struct s_141028f90_1 *a2, uint32_t a3, void *a4)
{
    struct s_140a61320_0 *v1;
    uint128_t v2;
    uint64_t v3, v5;
    struct s_1405f0b70_0 *v4;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        sub_145118560(((struct s_1401013c0_1 *)(a1))); return;
    }
    local_4c = 0;
    v1 = (struct s_140a61320_0 *)VCALL(a2, 21)(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_140a61320(v1, a3, &local_4c) != 0) {
            v2 = *(uint128_t *)a4;
            v3 = (uint64_t)local_38;
            goto L_b4;
        }
    }
    v4 = (struct s_1405f0b70_0 *)VCALL(a2, 82)(a2);
    if (v4 == NULL) {
        sub_145118560(((struct s_1401013c0_1 *)(a1))); return;
    }
    if ((uint8_t)sub_1405f0b70(v4, a3, &local_4c) == 0) {
        sub_145118560(((struct s_1401013c0_1 *)(a1))); return;
    }
    v2 = *(uint128_t *)a4;
    v3 = (uint64_t)local_48;
L_b4:
    *(uint128_t *)v3 = v2;
    v5 = local_4c;
    sub_141029040(a1, a2, v5, ((void *)(v3)));
    return;
}

int32_t sub_141029040(struct s_141029040_0 *a1, struct s_141029040_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v5, v6, v7, v8, v9, v12;
    uint64_t v2, v4;
    struct s_141029040_33 *v3;
    int8_t v10;
    struct s_141029040_32 *v11;

    if (__builtin_expect(!!((uint8_t)sub_142cef300(a2, a3) == 0), 0)) {
        return sub_145118560(((struct s_1401013c0_1 *)(a1)));
    }
    v1 = a1->f0x28_32;
    a1->f0x10_32 = (a1->f0x10_32 & 0xffffff80) | 3;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 != 0x1ffff), 0)) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 == NULL) {
            v4 = 0;
            v5 = v1;
        } else {
            v6 = v3->f0x30_32;
            v7 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v8 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6);
            v4 = v8 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            v5 = v8;
        }
    } else {
        v4 = 0;
        v5 = v1;
    }
    if (v4 != (uint64_t)a2) {
        if (__builtin_expect(!!(a2 == NULL), 0)) {
            v9 = 0x1ffff;
        } else {
            v10 = a2->f0x30_8;
            v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
            v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
            v5 = v12;
        }
        a1->f0x28_32 = v9;
    }
    a1->f0x30_32 = a3;
    a1->f0x14_8 = a1->f0x14_8 & 0xfe;
    *(uint128_t *)a1 = *(uint128_t *)a4;
    return v5;
}

struct class_1464de410 *class_1464de410::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5, uint64_t a6)
{
    struct s_144db62b0_0 *v1;
    uint128_t local_18;

    local_18 = ((uint128_t)a6 << 64) | a5;
    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->ctor(a2, a3, a4, __unset(stack_28), __unset(stack_30));
    this->vt = ((struct class_1464de410_vtbl *)((void *)&g_1464de410));
    this->f0xef0_32 = 4;
    v1 = (struct s_144db62b0_0 *)this->f0xee0_64;
    if (v1 != NULL) {
        if (this->f0xeec_32 == -1) {
            this->f0xeec_32 = (uint32_t)sub_144ed5a70(v1, 11);
        }
    }
    return this;
}
