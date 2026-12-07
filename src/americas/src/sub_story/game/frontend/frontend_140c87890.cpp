#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/animation/animation_140a206e0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ea530.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c111e0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"

void class_1464eb790::vf9()
{
    struct s_140c87890_32 *v1;
    uint64_t v2, v4, v10, v13, v21, v33, v35, v44, v49, v50, v51, v52, v55, v58, v61, v62, v68, v71, v79,
        v90, v92, v101, v105, v106, v107, v108, v111;
    void *v3, *v25, *v56, *v81, *v112;
    struct s_1436d11a0_0 *v5;
    v256_t v6, v7, v8, v16, v17, v18, v20, v22, v29, v30, v38, v39, v40, v41, v43, v45, v64, v65, v66,
        v74, v75, v76, v78, v80, v86, v87, v95, v96, v97, v98, v100, v102;
    uint32_t v9, v12, v15, v23, v24, v28, v31, v34, v37, v54, v67, v70, v73, v82, v85, v88, v91, v94,
        v110;
    uint8_t v11, v14, v19, v27, v32, v36, v42, v69, v72, v77, v84, v89, v93, v99;
    struct class_1464aac10 *v26;
    struct s_141a289f0_2 *v46;
    struct s_140c87890_33 *v47;
    struct s_140c87890_34 *v48;
    bool v53, v109;
    struct s_140c87890_35 *v57;
    struct s_140c882b0_0 *v59;
    uint128_t v60;
    struct s_1436d11a0_0 *v63;
    struct class_1464aa660 *v83;
    struct s_141a289f0_2 *v103;
    struct s_140c87890_36 *v104;
    uint8_t local_bba;
    uint8_t local_bb9[25];
    uint8_t local_ba0[8];
    uint8_t local_b94[12];
    uint8_t local_b88[16];
    uint8_t local_b78[68];
    uint8_t local_b28[396];
    uint8_t local_998[92];
    uint8_t local_938[68];
    uint8_t local_8e8[396];
    uint8_t local_758[68];
    uint8_t local_708[12];
    uint8_t local_6f8[68];
    uint8_t local_6a8[396];
    uint8_t local_518[92];
    uint8_t local_4b8[68];
    uint8_t local_468[396];
    uint8_t local_2d8[68];
    uint8_t local_288[12];
    uint8_t local_278[68];
    uint8_t local_228[396];
    uint8_t local_98[68];

    sub_140d23550(((struct s_140d23550_0 *)(local_288)));
    v1 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x238_64)), v1->f0x240_16, 0xb895a7c7)));
    v3 = ((char *)((void *)this)) + 32;
    *(uint64_u *)&local_228[72] = v2;
    *(uint32_u *)&local_228[80] = 0xb5031593;
    *(ptr_u *)&local_bb9[17] = this;
    *(uint32_u *)local_b94 = 0xf4cabb9a;
    sub_140c882b0(((struct s_1404e9720_34 *)(v3)), ((struct s_140c882b0_1 *)(local_288)), local_b94);
    v4 = *(uint64_u *)local_288;
    v5 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_518[88] = *(uint32_u *)&local_288[8];
    *(uint64_u *)&local_518[80] = v4;
    sub_145072400(((struct s_1400ff690_0 *)(local_4b8)), ((struct s_1404e9720_34 *)(local_278)));
    *(uint32_u *)&local_4b8[64] = *(uint32_u *)&local_278[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_468)), ((struct s_1404e9720_34 *)(local_228)));
    v6 = *(v256_u *)&local_228[96];
    v7 = *(v256_u *)&local_228[116];
    v8 = *(v256_u *)&local_228[152];
    v9 = *(uint32_u *)&local_228[184];
    v10 = *(uint64_u *)&local_228[192];
    v11 = *(uint8_t *)&local_228[200];
    v12 = *(uint32_u *)&local_228[240];
    v13 = *(uint64_u *)&local_228[248];
    v14 = *(uint8_t *)&local_228[256];
    v15 = *(uint32_u *)&local_228[296];
    *(v256_u *)&local_468[64] = *(v256_u *)&local_228[64];
    v16 = *(v256_u *)&local_228[208];
    *(v256_u *)&local_468[96] = v6;
    *(v256_u *)&local_468[116] = v7;
    *(v256_u *)&local_468[152] = v8;
    *(uint32_u *)&local_468[184] = v9;
    *(uint8_t *)&local_468[200] = v11;
    *(uint64_u *)&local_468[192] = v10;
    v17 = *(v256_u *)&local_228[352];
    v18 = *(v256_u *)&local_228[364];
    v19 = *(uint8_t *)&local_228[312];
    *(v256_u *)&local_468[208] = v16;
    v20 = *(v256_u *)&local_228[264];
    *(uint32_u *)&local_468[240] = v12;
    *(uint64_u *)&local_468[248] = v13;
    *(uint8_t *)&local_468[256] = v14;
    v21 = *(uint64_u *)&local_228[304];
    *(v256_u *)&local_468[264] = v20;
    v22 = *(v256_u *)&local_228[320];
    *(uint32_u *)&local_468[296] = v15;
    *(uint64_u *)&local_468[304] = v21;
    *(uint8_t *)&local_468[312] = v19;
    *(v256_u *)&local_468[352] = v17;
    *(v256_u *)&local_468[364] = v18;
    *(v256_u *)&local_468[320] = v22;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_2d8, local_98, (uint8_t)v15);
    v23 = *(uint32_u *)&local_98[64];
    v24 = *(uint32_u *)local_b94;
    v25 = ((char *)((void *)v5)) + 0x40188;
    *(ptr_u *)&local_bb9[1] = v25;
    *(uint32_u *)&local_2d8[64] = v23;
    sub_140004b40(((struct s_140004b40_0 *)(v25)));
    *(ptr_u *)&local_b94[4] = v5;
    *(ptr_u *)&local_bb9[9] = v3;
    *(uint8_t *)local_708 = 0;
    *(uint8_t *)local_ba0 = 0;
    v26 = (struct class_1464aac10 *)sub_140d22bb0(v5, v24, ((struct s_1404e9720_34 *)(v3)), local_708, ((uint64_t)(local_ba0)));
    v27 = *(uint8_t *)local_ba0;
    if (v27 == 1) {
        v28 = *(uint32_u *)&local_518[88];
        *(uint64_u *)local_b88 = *(uint64_u *)&local_518[80];
        *(uint32_u *)&local_b88[8] = v28;
        sub_145072400(((struct s_1400ff690_0 *)(local_b78)), ((struct s_1404e9720_34 *)(local_4b8)));
        *(uint32_u *)&local_b78[64] = *(uint32_u *)&local_4b8[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_b28)), ((struct s_1404e9720_34 *)(local_468)));
        v29 = *(v256_u *)&local_468[116];
        v30 = *(v256_u *)&local_468[96];
        v31 = *(uint32_u *)&local_468[184];
        v32 = *(uint8_t *)&local_468[200];
        v33 = *(uint64_u *)&local_468[192];
        v34 = *(uint32_u *)&local_468[240];
        v35 = *(uint64_u *)&local_468[248];
        v36 = *(uint8_t *)&local_468[256];
        v37 = *(uint32_u *)&local_468[296];
        *(v256_u *)&local_b28[64] = *(v256_u *)&local_468[64];
        v38 = *(v256_u *)&local_468[152];
        *(v256_u *)&local_b28[116] = v29;
        *(v256_u *)&local_b28[96] = v30;
        v39 = *(v256_u *)&local_468[352];
        v40 = *(v256_u *)&local_468[364];
        *(v256_u *)&local_b28[152] = v38;
        v41 = *(v256_u *)&local_468[208];
        *(uint32_u *)&local_b28[184] = v31;
        *(uint8_t *)&local_b28[200] = v32;
        *(uint64_u *)&local_b28[192] = v33;
        v42 = *(uint8_t *)&local_468[312];
        *(v256_u *)&local_b28[208] = v41;
        v43 = *(v256_u *)&local_468[264];
        *(uint32_u *)&local_b28[240] = v34;
        *(uint8_t *)&local_b28[256] = v36;
        *(uint64_u *)&local_b28[248] = v35;
        v44 = *(uint64_u *)&local_468[304];
        *(v256_u *)&local_b28[264] = v43;
        v45 = *(v256_u *)&local_468[320];
        *(uint32_u *)&local_b28[296] = v37;
        *(uint8_t *)&local_b28[312] = v42;
        *(uint64_u *)&local_b28[304] = v44;
        *(v256_u *)&local_b28[364] = v40;
        *(v256_u *)&local_b28[352] = v39;
        *(v256_u *)&local_b28[320] = v45;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_998, local_2d8, (uint8_t)v37);
        *(uint32_u *)&local_998[64] = *(uint32_u *)&local_2d8[64];
        v46 = (struct s_141a289f0_2 *)sub_140417e10(v24);
        v47 = ((struct s_1401ff050_39 *)(*(ptr_u *)&local_bb9[17]));
        if (v46 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_bb9[1])));
            goto L_b15;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_bb9[1])));
            goto L_b15;
        }
        v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v49 = v48->f0x20_64;
        for (;;) {
            if ((uint32_t)v49 == 0x1fffe) break;
            v50 = (uint64_t)(uint32_t)v49 << 2;
            v51 = (*(uint32_u *)(v48->f0x28_64 + v50) & 0x1ffff) | (v49 & 0xffffffff00000000);
            v52 = atomic_cas64((uint64_t)&v48->f0x20_64, v49, v51);
            v53 = v49 == v52;
            if (v49 == v52) {
                v54 = atomic_add32((uint64_t)&v48->f0x10_32, 1);
                v55 = v48->f0x28_64 + v50;
                *(uint32_u *)v55 = *(uint32_u *)v55 | v48->f0x30_32;
                v56 = (void *)v48->f0x0_64;
                if (v56 == NULL) break;
                v26 = ((struct class_1464aac10 *)(((char *)(v56)) + v48->f0x8_32 * (uint32_t)v49));
                if (v48->f0x18_64 != 0) {
                    sub_14004c030(v48, v26);
                }
                ((struct class_1464aac10 *)(v26))->ctor(v24, v46, ((struct s_1404e9720_34 *)(*(uint64_u *)&local_bb9[9])), ((uint64_t)(local_b88)));
                goto L_b11;
            }
            v49 = v53 ? v49 : v52;
        }
        __trap("bp");
    }
    v47 = ((struct s_1401ff050_39 *)(*(ptr_u *)&local_bb9[17]));
L_b11:
    if (v26 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_bb9[1])));
    } else {
        sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_b94[4])), ((struct class_1464de9c0 *)(v26)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_708, v27);
        sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_bb9[1])));
        sub_140d245e0(((struct class_14648d780 *)(v47)), ((struct class_1464de9c0 *)(v26)));
    }
L_b15:
    sub_140d23550(((struct s_140d23550_0 *)(local_708)));
    v57 = ((struct s_14003d9b0_32 *)(*(ptr_u *)&g_14ab7f650));
    *(uint64_u *)&local_6a8[72] = ((uint64_u)(sub_1400ff260(((struct s_1400262f0_0 *)(v57->f0x238_64)), v57->f0x240_16, 0x9dfeef10)));
    *(uint32_u *)&local_6a8[80] = 0xb5031593;
    v58 = v47->f0x180_64;
    *(ptr_u *)local_ba0 = (void *)sub_142c111e0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b88)), &g_149eddca8, 0, local_ba0, 8);
    v59 = ((struct s_1404e9720_34 *)(*(ptr_u *)&local_bb9[9]));
    *(uint32_u *)local_ba0 = 0xef5a4398;
    *(ptr_u *)&local_b78[8] = (void *)sub_1403b4dc0;
    v60 = *(uint128_u *)local_b88;
    *(uint64_u *)&local_6a8[224] = *(uint64_u *)local_b78;
    v61 = *(uint64_u *)&local_b78[8];
    *(uint128_u *)&local_6a8[208] = v60;
    *(uint64_u *)&local_6a8[232] = v61;
    *(uint32_u *)&local_6a8[240] = 0x1ffff;
    *(uint64_u *)&local_6a8[248] = v58;
    *(uint8_t *)&local_6a8[256] = 0;
    *(uint8_t *)&local_6a8[352] = 1;
    sub_140c882b0(v59, ((struct s_140c882b0_1 *)(local_708)), local_ba0);
    v62 = *(uint64_u *)local_708;
    v63 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint32_u *)&local_998[88] = *(uint32_u *)&local_708[8];
    *(uint64_u *)&local_998[80] = v62;
    sub_145072400(((struct s_1400ff690_0 *)(local_938)), ((struct s_1404e9720_34 *)(local_6f8)));
    *(uint32_u *)&local_938[64] = *(uint32_u *)&local_6f8[64];
    sub_145072400(((struct s_1400ff690_0 *)(local_8e8)), ((struct s_1404e9720_34 *)(local_6a8)));
    v64 = *(v256_u *)&local_6a8[96];
    v65 = *(v256_u *)&local_6a8[116];
    v66 = *(v256_u *)&local_6a8[152];
    v67 = *(uint32_u *)&local_6a8[184];
    v68 = *(uint64_u *)&local_6a8[192];
    v69 = *(uint8_t *)&local_6a8[200];
    v70 = *(uint32_u *)&local_6a8[240];
    v71 = *(uint64_u *)&local_6a8[248];
    v72 = *(uint8_t *)&local_6a8[256];
    v73 = *(uint32_u *)&local_6a8[296];
    *(v256_u *)&local_8e8[64] = *(v256_u *)&local_6a8[64];
    v74 = *(v256_u *)&local_6a8[208];
    *(v256_u *)&local_8e8[96] = v64;
    *(v256_u *)&local_8e8[116] = v65;
    *(v256_u *)&local_8e8[152] = v66;
    *(uint32_u *)&local_8e8[184] = v67;
    *(uint8_t *)&local_8e8[200] = v69;
    *(uint64_u *)&local_8e8[192] = v68;
    v75 = *(v256_u *)&local_6a8[352];
    v76 = *(v256_u *)&local_6a8[364];
    v77 = *(uint8_t *)&local_6a8[312];
    *(v256_u *)&local_8e8[208] = v74;
    v78 = *(v256_u *)&local_6a8[264];
    *(uint32_u *)&local_8e8[240] = v70;
    *(uint64_u *)&local_8e8[248] = v71;
    *(uint8_t *)&local_8e8[256] = v72;
    v79 = *(uint64_u *)&local_6a8[304];
    *(v256_u *)&local_8e8[264] = v78;
    v80 = *(v256_u *)&local_6a8[320];
    *(uint32_u *)&local_8e8[296] = v73;
    *(uint64_u *)&local_8e8[304] = v79;
    *(uint8_t *)&local_8e8[312] = v77;
    *(v256_u *)&local_8e8[352] = v75;
    *(v256_u *)&local_8e8[364] = v76;
    *(v256_u *)&local_8e8[320] = v80;
    ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_758, local_518, (uint8_t)v73);
    v81 = ((char *)((void *)v63)) + 0x40188;
    v82 = *(uint32_u *)local_ba0;
    *(uint32_u *)&local_758[64] = *(uint32_u *)&local_518[64];
    sub_140004b40(((struct s_140004b40_0 *)(v81)));
    *(ptr_u *)&local_bb9[1] = v63;
    local_bba = 0;
    *(uint8_t *)local_bb9 = 0;
    v83 = (struct class_1464aa660 *)sub_140d22bb0(v63, v82, v59, &local_bba, ((uint64_t)(local_bb9)));
    v84 = *(uint8_t *)local_bb9;
    if (v84 == 1) {
        v85 = *(uint32_u *)&local_998[88];
        *(uint64_u *)local_b88 = *(uint64_u *)&local_998[80];
        *(uint32_u *)&local_b88[8] = v85;
        sub_145072400(((struct s_1400ff690_0 *)(local_b78)), ((struct s_1404e9720_34 *)(local_938)));
        *(uint32_u *)&local_b78[64] = *(uint32_u *)&local_938[64];
        sub_145072400(((struct s_1400ff690_0 *)(local_b28)), ((struct s_1404e9720_34 *)(local_8e8)));
        v86 = *(v256_u *)&local_8e8[116];
        v87 = *(v256_u *)&local_8e8[96];
        v88 = *(uint32_u *)&local_8e8[184];
        v89 = *(uint8_t *)&local_8e8[200];
        v90 = *(uint64_u *)&local_8e8[192];
        v91 = *(uint32_u *)&local_8e8[240];
        v92 = *(uint64_u *)&local_8e8[248];
        v93 = *(uint8_t *)&local_8e8[256];
        v94 = *(uint32_u *)&local_8e8[296];
        *(v256_u *)&local_b28[64] = *(v256_u *)&local_8e8[64];
        v95 = *(v256_u *)&local_8e8[152];
        *(v256_u *)&local_b28[116] = v86;
        *(v256_u *)&local_b28[96] = v87;
        v96 = *(v256_u *)&local_8e8[352];
        v97 = *(v256_u *)&local_8e8[364];
        *(v256_u *)&local_b28[152] = v95;
        v98 = *(v256_u *)&local_8e8[208];
        *(uint32_u *)&local_b28[184] = v88;
        *(uint8_t *)&local_b28[200] = v89;
        *(uint64_u *)&local_b28[192] = v90;
        v99 = *(uint8_t *)&local_8e8[312];
        *(v256_u *)&local_b28[208] = v98;
        v100 = *(v256_u *)&local_8e8[264];
        *(uint32_u *)&local_b28[240] = v91;
        *(uint8_t *)&local_b28[256] = v93;
        *(uint64_u *)&local_b28[248] = v92;
        v101 = *(uint64_u *)&local_8e8[304];
        *(v256_u *)&local_b28[264] = v100;
        v102 = *(v256_u *)&local_8e8[320];
        *(uint32_u *)&local_b28[296] = v94;
        *(uint8_t *)&local_b28[312] = v99;
        *(uint64_u *)&local_b28[304] = v101;
        *(v256_u *)&local_b28[364] = v97;
        *(v256_u *)&local_b28[352] = v96;
        *(v256_u *)&local_b28[320] = v102;
        ((struct s_145072400_0 * (*)(FD_ANYARGS))sub_145072400)(local_998, local_758, (uint8_t)v94);
        *(uint32_u *)&local_998[64] = *(uint32_u *)&local_758[64];
        v103 = (struct s_141a289f0_2 *)sub_140417e10(v82);
        if (v103 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v81)));
            return;
        }
        if ((uint8_t)sub_140d229d0() != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v81)));
            return;
        }
        v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        v105 = v104->f0x20_64;
        for (;;) {
            if ((uint32_t)v105 == 0x1fffe) break;
            v106 = (uint64_t)(uint32_t)v105 << 2;
            v107 = (*(uint32_u *)(v104->f0x28_64 + v106) & 0x1ffff) | (v105 & 0xffffffff00000000);
            v108 = atomic_cas64((uint64_t)&v104->f0x20_64, v105, v107);
            v109 = v105 == v108;
            if (v105 == v108) {
                v110 = atomic_add32((uint64_t)&v104->f0x10_32, 1);
                v111 = v104->f0x28_64 + v106;
                *(uint32_u *)v111 = *(uint32_u *)v111 | v104->f0x30_32;
                v112 = (void *)v104->f0x0_64;
                if (v112 == NULL) break;
                v83 = ((struct class_1464aa660 *)(((char *)(v112)) + v104->f0x8_32 * (uint32_t)v105));
                if (v104->f0x18_64 != 0) {
                    sub_14004c030(v104, v83);
                }
                ((struct class_1464aa660 *)(v83))->ctor(v82, v103, ((struct s_1404e9720_34 *)(*(uint64_u *)&local_bb9[9])), ((uint64_t)(local_b88)));
                goto L_b26;
            }
            v105 = v109 ? v105 : v108;
        }
        __trap("bp");
    }
L_b26:
    if (v83 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v81)));
        return;
    }
    sub_1454ba4b0(((struct s_140d24360_0 *)(*(uint64_u *)&local_bb9[1])), ((struct class_1464de9c0 *)(v83)), (__clobbered_r8 & 0xffffffffffffff00) | local_bba, v84);
    sub_144d9dab0(((struct s_140004b40_0 *)(v81)));
    sub_140d245e0(((struct class_14648d780 *)(*(uint64_u *)&local_bb9[17])), ((struct class_1464de9c0 *)(v83)));
    return;
}

void sub_140c882b0(struct s_140c882b0_0 *a1, struct s_140c882b0_1 *a2, void *a3)
{
    struct s_144fa46c0_0 *v1;
    struct s_1400ff2c0_3 *v2;
    struct s_142feecc0_0 *v3;
    struct s_140c882b0_32 *v4, *v13;
    struct s_140c882b0_33 *v5;
    uint32_t v6, v7, v11, v12, v14;
    uint64_t v8;
    struct s_1410ea530_1 *v9;
    struct s_140c882b0_34 *v10;
    void *v15;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((struct s_144fa46c0_0 *)(*(ptr_u *)&g_14ab7f650));
    v2 = (struct s_1400ff2c0_3 *)sub_144fa4640(a1->f0x28_32);
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v4 = (struct s_140c882b0_32 *)a2->f0xa8_64;
    local_48 = 0;
    v5 = (struct s_140c882b0_33 *)sub_144fa46c0(v1, ((struct s_140102410_32 *)(v4)), v3, v2, __unset(stack_28), __unset(stack_30));
    if (v5 != NULL) {
        v6 = v5->f0x74_32;
        if (v6 != 0 && (a1->f0x10_8 & 0x7f) == 0) {
            v7 = a1->f0x28_32;
            v8 = (uint64_t)v7 & 0x1ffff;
            if (v8 == 0x1ffff) {
                v9 = NULL;
            } else {
                v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v11 = v10->f0x30_32;
                    v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    v9 = (struct s_1410ea530_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
                }
            }
            local_38 = 0;
            sub_1410ea530(((struct s_1400ff690_0 *)(a1)), v9, v6, &local_38);
        }
        if ((v5->f0xa4_8 & 0x10) != 0) {
            a2->f0x1d_64 = a1->f0xd_64;
            *(uint128_t *)(((char *)((void *)a2)) + 16) = *(uint128_t *)a1;
            sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)));
            a2->f0x40_64 = a1->f0x30_64;
            a2->f0x24_8 = a2->f0x24_8 | 1;
        }
    }
    v13 = (struct s_140c882b0_32 *)a2->f0xa8_64;
    if (v13 != NULL) {
        v14 = v13->f0x20_32;
        if (v14 != 0) {
            *(uint32_u *)a3 = v14;
        }
    }
    if (a2->f0x8_32 == 4) {
        a2->f0x8_32 = (uint32_t)sub_142f87dd0(a2->f0x4_32);
    }
    v15 = ((char *)((void *)a2)) + 16;
    if ((uint8_t)sub_144fa4610(((struct s_1401013c0_1 *)(v15))) == 0) {
        a2->f0x1d_64 = a1->f0xd_64;
        *(uint128_t *)v15 = *(uint128_t *)a1;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 24)));
        a2->f0x40_64 = a1->f0x30_64;
        a2->f0x24_8 = a2->f0x24_8 | 1;
    }
    return;
}

struct class_1464aac10 *class_1464aac10::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464aac10_vtbl *)((void *)&g_1464aac10));
    return this;
}

struct class_1464aa660 *class_1464aa660::ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint64_t a5)
{
    ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->ctor(a2, a3, a4, a5);
    this->vt = ((struct class_1464aa660_vtbl *)((void *)&g_1464aa660));
    return this;
}
