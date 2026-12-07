#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437078d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102410.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/audio/audio_141cbe320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_1436e75d0.h"
#include "americas/src/sub_story/game/task/ai_143707660.h"
#include "americas/src/sub_story/game/task/ai_1437085c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

uint64_t class_1464eb920::vf10()
{
    struct s_1437078d0_32 *v1;
    v256_t v2, v3, v4, v5, v9, v10, v11, v19, v20, v21, v23, v25, v60, v61, v68, v70, v71, v81;
    uint32_t v6, v12, v15, v18, v27, v36, v41, v42, v48, v49, v51, v52, v56, v64, v65, v73;
    struct s_140d24360_0 *v7;
    uint64_t v8, v13, v17, v24, v30, v31, v32, v34, v38, v43, v54, v55, v57, v67, v76, v78, v85, v87;
    uint8_t v14, v16, v22, v66, v74, v80;
    void *v26, *v37, *v39, *v53, *v59, *v62;
    struct s_1437078d0_33 *v28;
    uint16_t v29;
    struct s_1437078d0_34 *v33;
    uint128_t v35;
    struct s_1437078d0_36 *v40, *v44;
    struct s_144fa46c0_0 *v45;
    struct s_1400ff2c0_3 *v46;
    struct s_142feecc0_0 *v47;
    struct s_1437078d0_37 *v50;
    struct s_140d24360_0 *v58;
    struct s_1437078d0_38 *v63;
    struct s_1437078d0_39 *v69;
    struct s_1437078d0_40 *v72;
    struct s_1437078d0_41 *v75;
    struct s_1437078d0_42 *v77;
    struct s_1437078d0_43 *v79;
    struct s_145072400_0 *v82;
    struct s_145072400_1 *v83;
    struct s_140d22bb0_2 *v84;
    struct s_1437078d0_45 *v86;
    uint8_t local_a68[16];
    uint32_t local_a50;
    uint8_t local_a4c[164];
    uint128_t local_9a8;
    uint8_t local_998[21];
    uint8_t local_980[32];
    uint8_t local_958[12];
    uint8_t local_948[21];
    uint8_t local_930[44];
    uint8_t local_8f8[148];
    uint8_t local_860[36];
    uint8_t local_838[16];
    uint8_t local_828[36];
    uint8_t local_800[16];
    uint8_t local_7f0[36];
    uint8_t local_7c8[92];
    uint8_t local_768[68];
    uint8_t local_718[12];
    uint8_t local_708[68];
    uint8_t local_6b8[64];
    uint8_t local_678[88];
    uint8_t local_620[36];
    uint8_t local_5f8[16];
    uint8_t local_5e8[36];
    uint8_t local_5c0[16];
    uint8_t local_5b0[36];
    uint8_t local_588[92];
    uint8_t local_528[92];
    uint8_t local_4c8[21];
    uint8_t local_4b0[44];
    uint8_t local_478[396];
    uint8_t local_2e8[68];
    uint8_t local_298[12];
    uint8_t local_288[68];
    uint8_t local_238[396];
    uint8_t local_a8[68];

    v1 = ((struct class_1464de9c0 *)(*(ptr_u *)&g_14ab56e38));
    *(ptr_u *)&local_a4c[148] = v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(uint32_u *)&local_528[88] = this->f0x198_32;
    *(uint64_u *)&local_528[80] = this->f0x190_64;
    sub_145072400(((struct s_1400ff690_0 *)(local_4c8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 416)));
    *(uint32_u *)&local_4b0[40] = this->f0x1e0_32;
    sub_145072400(((struct s_1400ff690_0 *)(local_478)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 496)));
    v2 = *(v256_u *)(((char *)((void *)this)) + 560);
    v3 = *(v256_u *)(((char *)((void *)this)) + 592);
    *(v256_u *)&local_478[116] = *(v256_u *)(((char *)((void *)this)) + 612);
    *(v256_u *)&local_478[96] = v3;
    *(v256_u *)&local_478[64] = v2;
    *(v256_u *)&local_478[152] = *(v256_u *)(((char *)((void *)this)) + 648);
    *(uint32_u *)&local_478[184] = this->f0x2a8_32;
    *(uint8_t *)&local_478[200] = this->f0x2b8_8;
    *(uint64_u *)&local_478[192] = this->f0x2b0_64;
    *(v256_u *)&local_478[208] = *(v256_u *)(((char *)((void *)this)) + 704);
    *(uint32_u *)&local_478[240] = this->f0x2e0_32;
    *(uint8_t *)&local_478[256] = this->f0x2f0_8;
    *(uint64_u *)&local_478[248] = this->f0x2e8_64;
    *(v256_u *)&local_478[264] = *(v256_u *)(((char *)((void *)this)) + 760);
    *(uint32_u *)&local_478[296] = this->f0x318_32;
    *(uint8_t *)&local_478[312] = this->f0x328_8;
    *(uint64_u *)&local_478[304] = this->f0x320_64;
    v4 = *(v256_u *)(((char *)((void *)this)) + 816);
    v5 = *(v256_u *)(((char *)((void *)this)) + 860);
    *(v256_u *)&local_478[352] = *(v256_u *)(((char *)((void *)this)) + 848);
    *(v256_u *)&local_478[320] = v4;
    *(v256_u *)&local_478[364] = v5;
    sub_145072400(((struct s_1400ff690_0 *)(local_2e8)), ((struct s_1404e9720_34 *)(((char *)((void *)this)) + 896)));
    v6 = this->f0x3c0_32;
    v7 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_2e8[64] = v6;
    v8 = *(uint64_u *)&local_528[80];
    *(uint32_u *)&local_298[8] = *(uint32_u *)&local_528[88];
    *(uint64_u *)local_298 = v8;
    sub_145072400(((struct s_1400ff690_0 *)(local_288)), ((struct s_1404e9720_34 *)(local_4c8)));
    *(uint32_u *)&local_288[64] = *(uint32_u *)&local_4b0[40];
    sub_145072400(((struct s_1400ff690_0 *)(local_238)), ((struct s_1404e9720_34 *)(local_478)));
    v9 = *(v256_u *)&local_478[96];
    v10 = *(v256_u *)&local_478[116];
    v11 = *(v256_u *)&local_478[152];
    v12 = *(uint32_u *)&local_478[184];
    v13 = *(uint64_u *)&local_478[192];
    v14 = *(uint8_t *)&local_478[200];
    v15 = *(uint32_u *)&local_478[240];
    v16 = *(uint8_t *)&local_478[256];
    v17 = *(uint64_u *)&local_478[248];
    v18 = *(uint32_u *)&local_478[296];
    *(v256_u *)&local_238[64] = *(v256_u *)&local_478[64];
    v19 = *(v256_u *)&local_478[208];
    *(v256_u *)&local_238[96] = v9;
    *(v256_u *)&local_238[116] = v10;
    *(v256_u *)&local_238[152] = v11;
    *(uint32_u *)&local_238[184] = v12;
    *(uint8_t *)&local_238[200] = v14;
    *(uint64_u *)&local_238[192] = v13;
    v20 = *(v256_u *)&local_478[352];
    v21 = *(v256_u *)&local_478[320];
    v22 = *(uint8_t *)&local_478[312];
    *(v256_u *)&local_238[208] = v19;
    v23 = *(v256_u *)&local_478[264];
    *(uint32_u *)&local_238[240] = v15;
    *(uint8_t *)&local_238[256] = v16;
    *(uint64_u *)&local_238[248] = v17;
    v24 = *(uint64_u *)&local_478[304];
    *(v256_u *)&local_238[264] = v23;
    v25 = *(v256_u *)&local_478[364];
    *(uint32_u *)&local_238[296] = v18;
    *(uint8_t *)&local_238[312] = v22;
    *(uint64_u *)&local_238[304] = v24;
    *(v256_u *)&local_238[320] = v21;
    *(v256_u *)&local_238[364] = v25;
    *(v256_u *)&local_238[352] = v20;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_a8, local_2e8, (uint8_t)v18);
    *(uint32_u *)&local_a8[64] = v6;
    v26 = ((char *)((void *)this)) + 32;
    v27 = this->f0x180_32;
    *(ptr_u *)&local_a4c[140] = v26;
    v1 = (struct s_1437078d0_32 *)sub_1437082d0(v7, v27, ((struct s_1404e9720_34 *)(v26)), ((struct s_14286a180_3 *)(local_298)));
    this->f0x3d0_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140d245e0(((struct class_14648d780 *)(this)), v1);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0xed54a967)   != 0) {
        sub_140d23b80(v1, ((struct s_140d23b80_1 *)(((char *)((void *)this)) + 400)));
        v28 = (struct s_1437078d0_33 *)this->f0x238_64;
        if (v28 != NULL && (v28->f0x93_8 & 1) == 0) {
            if ((uint8_t)sub_1402f4220(v1->f0x154_32, ((void *)(v1->f0x158_64)), 0xd774028e) == 0) {
                sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0xd774028e, 0);
            }
        }
    }
    v1 = (struct s_1437078d0_32 *)this->f0x238_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v29 = *(uint16_u *)(((char *)((void *)v1)) + 168);
    if (v29 == 0) {
        return (uint64_t)v1;
    }
    v30 = *(uint64_u *)(((char *)((void *)v1)) + 160);
    v31 = (uint32_t)v29 << 2;
    *(uint64_u *)&local_a4c[124] = v31;
    *(ptr_u *)&local_a4c[108] = local_620;
    *(ptr_u *)&local_a4c[100] = local_860;
    *(ptr_u *)&local_a4c[132] = &local_7c8[64];
    *(ptr_u *)&local_a4c[116] = local_678;
    *(ptr_u *)&local_a4c[92] = local_5f8;
    *(ptr_u *)&local_a4c[84] = local_838;
    *(ptr_u *)&local_a4c[12] = local_528;
    *(ptr_u *)&local_a4c[76] = local_5e8;
    *(ptr_u *)&local_a4c[68] = local_828;
    *(uint64_u *)&local_a4c[156] = v30;
    *(ptr_u *)&local_a4c[60] = local_5c0;
    *(ptr_u *)&local_a4c[52] = local_800;
    *(ptr_u *)&local_a4c[4] = local_768;
    *(ptr_u *)&local_a4c[44] = local_5b0;
    *(ptr_u *)&local_a4c[36] = local_7f0;
    *(ptr_u *)&local_a4c[28] = local_588;
    *(ptr_u *)&local_a4c[20] = local_7c8;
    v32 = 0;
    do {
        v33 = ((struct s_142fef2a0_32 *)(*(ptr_u *)&g_14ab7f650));
        v1 = (struct s_1437078d0_32 *)sub_1400ff260(((struct s_1400262f0_0 *)(v33->f0x2b0_64)), v33->f0x2b8_16, *(uint32_u *)(*(uint64_u *)&local_a4c[156] + v32));
        if (v1 == NULL) goto continue_b32;
        if (*(uint32_u *)(((char *)((void *)v1)) + 40) == 0) goto continue_b32;
        sub_140d23550(((struct s_140d23550_0 *)(local_958)));
        v34 = *(uint64_u *)&local_4c8[13];
        *(uint128_t *)local_948 = *(uint128_t *)local_4c8;
        *(uint64_u *)&local_948[13] = v34;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_930)), ((struct s_1400028d0_0 *)(local_4b0)));
        v35 = *(uint128_t *)&local_478[368];
        v36 = *(uint32_u *)&local_478[356];
        v37 = *(ptr_u *)&local_a4c[132];
        *(uint64_u *)&local_930[24] = *(uint64_u *)&local_4b0[24];
        v38 = *(uint64_u *)&local_528[84];
        *(uint128_t *)v37 = v35;
        *(uint32_u *)&local_7c8[52] = v36;
        *(uint64_u *)&local_958[4] = v38;
        v39 = (void *)sub_144fa4640(*(uint32_u *)&local_930[16]);
        sub_140d22cb0(((struct s_140d22cb0_0 *)(local_958)), ((struct s_1404f4210_35 *)(v1)), ((void *)(*(uint64_u *)&local_a4c[148])), v39, 0);
        v40 = ((struct s_140102410_32 *)(*(ptr_u *)&local_8f8[72]));
        v41 = *(uint32_u *)local_958;
        if (v40 == NULL) {
            v42 = v41 | 0x80;
            v43 = (uint64_t)&local_a50;
            v44 = NULL;
        } else {
            v42 = v41 | ((v40->f0x94_32 & 1) << 9) | 0x80;
            v43 = (uint64_t)&local_a50;
            v44 = v40;
        }
        *(uint32_u *)local_958 = v42;
        sub_1436e75f0(((void *)(v43)), ((struct s_14003aff0_32 *)(v44)), *(uint32_u *)&local_958[8]);
        v45 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
        v46 = (struct s_1400ff2c0_3 *)sub_144fa4640(*(uint32_u *)&local_930[16]);
        v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        *(uint128_u *)local_a68 = 0;
        v1 = (struct s_1437078d0_32 *)sub_144fa46c0(v45, v40, v47, v46, *(uint64_u *)local_a68, __unset(stack_30));
        if (v1 != NULL) {
            v1 = (struct s_1437078d0_32 *)sub_140100070(local_a4c, ((struct s_140100070_1 *)(v1)), *(uint32_u *)&local_930[16], ((void *)(*(uint64_u *)&g_14ab56e38)));
            v48 = *(uint32_u *)local_a4c;
            if (v48 != 0 && v48 != *(uint32_u *)&local_930[24]) {
                v49 = *(uint32_u *)&local_930[16];
                v1 = (struct s_1437078d0_32 *)((uint64_t)v49 & 0x1ffff);
                if ((uint64_t)v1 != 0x1ffff) {
                    v50 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
                    if (v50 != NULL) {
                        v51 = *(uint32_u *)(v50->f0x28_64 + ((uint64_t)v1 << 2));
                        if (((v51 >> 17) & 0x3ff) == v49 >> 22) {
                            v52 = v50->f0x30_32;
                            if ((v51 & v52) == v52) {
                                v53 = (void *)v50->f0x0_64;
                                if (v53 != NULL) {
                                    v54 = (uint32_t)(uint64_t)v1 * v50->f0x8_32;
                                    local_9a8 = 0;
                                    sub_1400ff690(((struct s_1400ff690_0 *)(local_998)), ((struct s_1400016d0_33 *)(((char *)(v53)) + v54)), v48, &local_9a8);
                                    v55 = *(uint64_u *)&local_998[13];
                                    *(uint128_t *)local_948 = *(uint128_t *)local_998;
                                    *(uint64_u *)&local_948[13] = v55;
                                    sub_1453c60b0(((struct s_1400028d0_0 *)(local_930)), ((struct s_1400028d0_0 *)(local_980)));
                                    v1 = ((struct class_1464de9c0 *)(*(ptr_u *)&local_980[24]));
                                    *(ptr_u *)&local_930[24] = v1;
                                }
                            }
                        }
                    }
                }
            }
        }
        v56 = local_a50;
        if (v56 == this->f0x180_32) break;
        v57 = *(uint64_u *)local_958;
        v58 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        *(uint32_u *)&local_718[8] = *(uint32_u *)&local_958[8];
        *(uint64_u *)local_718 = v57;
        sub_145072400(((struct s_1400ff690_0 *)(local_708)), ((struct s_1404e9720_34 *)(local_948)));
        *(uint32_u *)&local_708[64] = *(uint32_u *)&local_930[40];
        sub_145072400(((struct s_1400ff690_0 *)(local_6b8)), ((struct s_1404e9720_34 *)(local_8f8)));
        v59 = *(ptr_u *)&local_a4c[116];
        v60 = *(v256_u *)&local_8f8[116];
        v61 = *(v256_u *)&local_8f8[96];
        v62 = *(ptr_u *)&local_a4c[100];
        v63 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[84]));
        v64 = *(uint32_u *)&local_860[32];
        v65 = *(uint32_u *)&local_828[32];
        v66 = v63->f0x8_8;
        v67 = v63->f0x0_64;
        *(v256_u *)v59 = *(v256_u *)&local_8f8[64];
        v68 = *(v256_u *)v62;
        *(v256_u *)(((char *)(v59)) + 52) = v60;
        *(v256_u *)(((char *)(v59)) + 32) = v61;
        v69 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[92]));
        v70 = *(v256_u *)&local_7c8[48];
        v71 = *(v256_u *)&local_7c8[60];
        *(v256_u *)*(uint64_u *)&local_a4c[108] = v68;
        *(uint32_u *)&local_620[32] = v64;
        v69->f0x8_8 = v66;
        v69->f0x0_64 = v67;
        v72 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[52]));
        v73 = *(uint32_u *)&local_7f0[32];
        v74 = v72->f0x8_8;
        v75 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[60]));
        v76 = v72->f0x0_64;
        *(v256_u *)*(uint64_u *)&local_a4c[76] = *(v256_u *)*(uint64_u *)&local_a4c[68];
        *(uint32_u *)&local_5e8[32] = v65;
        v75->f0x0_64 = v76;
        v75->f0x8_8 = v74;
        v77 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[20]));
        v78 = v77->f0x0_64;
        v79 = ((struct s_140004550_1 *)(*(ptr_u *)&local_a4c[28]));
        v80 = v77->f0x8_8;
        *(v256_u *)*(uint64_u *)&local_a4c[44] = *(v256_u *)*(uint64_u *)&local_a4c[36];
        v81 = *(v256_u *)&local_7c8[16];
        *(uint32_u *)&local_5b0[32] = v73;
        v79->f0x8_8 = v80;
        v79->f0x0_64 = v78;
        v82 = ((struct s_1400ff690_0 *)(*(ptr_u *)&local_a4c[12]));
        v83 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_a4c[4]));
        *(v256_u *)&local_588[48] = v70;
        *(v256_u *)&local_588[60] = v71;
        *(v256_u *)&local_588[16] = v81;
        sub_145072400(v82, v83);
        v84 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_a4c[140]));
        *(uint32_u *)&local_528[64] = *(uint32_u *)&local_768[64];
        v1 = (struct s_1437078d0_32 *)sub_1437085c0(v58, v56, v84, ((struct s_14286a180_3 *)(local_718)));
        if (v1 != NULL) {
            sub_140d245e0(((struct class_14648d780 *)(this)), v1);
            v85 = VCALL(v1, 1)(v1, 0xed54a967);
            if ((uint8_t)v85 == 0) {
                v1 = (struct s_1437078d0_32 *)v85;
            } else {
                sub_140d23b80(v1, ((struct s_140d23b80_1 *)(local_958)));
                v86 = ((struct s_1401a7e00_35 *)(*(ptr_u *)&local_8f8[72]));
                if (v86 == NULL || (v86->f0x93_8 & 1) != 0) {
                    v1 = (struct s_1437078d0_32 *)v86;
                } else {
                    v87 = sub_1402f4220(v1->f0x154_32, ((void *)(v1->f0x158_64)), 0xa8a95ab8);
                    if ((uint8_t)v87 != 0) {
                        v1 = (struct s_1437078d0_32 *)v87;
                    } else {
                        v1 = (struct s_1437078d0_32 *)sub_141cbe320(((struct s_141cbe320_0 *)(*(uint64_u *)&g_14a9b3e18)), v1, 0xa8a95ab8, 0);
                    }
                }
            }
        }
        v31 = *(uint64_u *)&local_a4c[124];
    continue_b32:
        v32 = v32 + 4;
    } while (v31 != v32);
    return (uint64_t)v1;
}

void *sub_1437082d0(struct s_140d24360_0 *a1, uint32_t a2, struct s_140d22bb0_2 *a3, struct s_1437082d0_3 *a4)
{
    void *v1, *v17;
    struct class_1464a6ad0 *v2;
    uint8_t v3;
    v256_t v4, v5, v6, v7;
    struct s_141a289f0_2 *v8;
    struct s_1437082d0_32 *v9;
    uint64_t v10, v11, v12, v13, v16;
    bool v14;
    uint32_t v15;
    uint8_t local_28a;
    uint8_t local_289;
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    v1 = ((char *)((void *)a1)) + 0x40188;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    local_28a = 0;
    local_289 = 0;
    v2 = (struct class_1464a6ad0 *)sub_140d22bb0(((struct s_140040480_0 *)(a1)), a2, a3, &local_28a, ((uint64_t)(&local_289)));
    v3 = local_289;
    if (v3 == 1) {
        *(uint32_u *)&local_288[8] = a4->f0x8_32;
        *(uint64_u *)local_288 = a4->f0x0_64;
        sub_145072400(((struct s_1400ff690_0 *)(local_278)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 16)));
        *(uint32_u *)&local_278[64] = a4->f0x50_32;
        sub_145072400(((struct s_1400ff690_0 *)(local_228)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 96)));
        v4 = *(v256_u *)(((char *)((void *)a4)) + 160);
        v5 = *(v256_u *)(((char *)((void *)a4)) + 192);
        *(v256_u *)&local_228[116] = *(v256_u *)(((char *)((void *)a4)) + 212);
        *(v256_u *)&local_228[96] = v5;
        *(v256_u *)&local_228[64] = v4;
        *(v256_u *)&local_228[152] = *(v256_u *)(((char *)((void *)a4)) + 248);
        *(uint32_u *)&local_228[184] = a4->f0x118_32;
        *(uint8_t *)&local_228[200] = a4->f0x128_8;
        *(uint64_u *)&local_228[192] = a4->f0x120_64;
        *(v256_u *)&local_228[208] = *(v256_u *)(((char *)((void *)a4)) + 304);
        *(uint32_u *)&local_228[240] = a4->f0x150_32;
        *(uint8_t *)&local_228[256] = a4->f0x160_8;
        *(uint64_u *)&local_228[248] = a4->f0x158_64;
        *(v256_u *)&local_228[264] = *(v256_u *)(((char *)((void *)a4)) + 360);
        *(uint32_u *)&local_228[296] = a4->f0x188_32;
        *(uint8_t *)&local_228[312] = a4->f0x198_8;
        *(uint64_u *)&local_228[304] = a4->f0x190_64;
        v6 = *(v256_u *)(((char *)((void *)a4)) + 416);
        v7 = *(v256_u *)(((char *)((void *)a4)) + 460);
        *(v256_u *)&local_228[352] = *(v256_u *)(((char *)((void *)a4)) + 448);
        *(v256_u *)&local_228[320] = v6;
        *(v256_u *)&local_228[364] = v7;
        sub_145072400(((struct s_1400ff690_0 *)(local_98)), ((struct s_1404e9720_34 *)(((char *)((void *)a4)) + 496)));
        *(uint32_u *)&local_98[64] = a4->f0x230_32;
        v8 = (struct s_141a289f0_2 *)sub_140417e10(a2);
        if (v8 == NULL) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            v2 = NULL;
            sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
            return (void *)v2;
        }
        v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v10 = v9->f0x20_64;
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) break;
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 == v13) {
                v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                v16 = v9->f0x28_64 + v11;
                *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) break;
                v2 = ((struct class_1464a6ad0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
                if (v9->f0x18_64 != 0) {
                    sub_14004c030(v9, v2);
                }
                ((struct class_1464a6ad0 *)(v2))->ctor(a2, v8, a3, ((uint64_t)(local_288)));
                *(uint8_t *)(((char *)((void *)v2)) + 577) = 1;
                sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_28a, v3);
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (void *)v2;
            }
            v10 = v14 ? v10 : v13;
        }
        __trap("bp");
    }
    if (v2 != NULL) {
        sub_1454ba4b0(a1, ((struct class_1464de9c0 *)(v2)), (__clobbered_r8 & 0xffffffffffffff00) | local_28a, v3);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (void *)v2;
    }
    v2 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (void *)v2;
}
