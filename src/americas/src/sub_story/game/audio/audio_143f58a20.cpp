#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143f58a20.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/system/system_14032b350.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_141d07dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/script/script_1421c30d0.h"
#include "americas/src/sub_story/game/stats/stats_143d82d90.h"
#include "americas/src/sub_story/game/streaming/streaming_143f599a0.h"
#include "americas/src/sub_story/game/audio/audio_143fb22d0.h"
#include "americas/src/sub_story/game/audio/audio_143fb22e0.h"
#include "americas/src/sub_story/game/physics/physics_143fb2300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/scene/scene_145b78a20.h"
#include "americas/src/sub_story/game/network/network_145b78b10.h"
#include "americas/src/sub_story/game/text/text_145dde390.h"
#include "americas/src/sub_story/game/network/network_145f00a50.h"

void class_146567010::sub_143f58a20(uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v5, v11, v13, v16, v23, v28, v30, v35, v37, v38, v52, v54, v55, v65, v67, v81, v87,
        v93, v98, v100, v105, v111, v113, v114, v119, v121, v122, v123;
    void *v3, *v10, *v12, *v22, *v27, *v29, *v34, *v36, *v43, *v45, *v51, *v53, *v57, *v64, *v66, *v72,
        *v74, *v80, *v82, *v84, *v97, *v99, *v104, *v106, *v110, *v112, *v118, *v120, *v124;
    uint32_t v4, v6, v46, v47, v58, v60, v75, v76, v90, v92;
    struct s_143f58a20_36 *v7;
    struct s_143f58a20_38 *v8;
    uint16_t v9, v26, v33, v50, v63, v79, v96, v103, v109, v117;
    struct s_143f58a20_39 *v14;
    struct s_143f58a20_40 *v15, *v17;
    struct s_143f58a20_41 *v18;
    struct s_1412b2e90_0 *v19;
    struct s_143f58a20_42 *v20;
    int32_t v21, v42, v71;
    struct s_143f58a20_43 *v24;
    struct s_143f58a20_45 *v25;
    struct s_143f58a20_46 *v31;
    struct s_143f58a20_48 *v32;
    struct s_143f58a20_49 *v39;
    struct s_1412b2e90_0 *v40;
    struct s_143f58a20_50 *v41;
    struct s_143f58a20_51 *v44;
    struct s_143f58a20_52 *v48;
    struct s_143f58a20_54 *v49;
    struct s_143f58a20_56 *v56;
    bool v59;
    struct s_143f58a20_57 *v61;
    struct s_143f58a20_59 *v62;
    struct s_143f58a20_61 *v68;
    struct s_1412b2e90_0 *v69;
    struct s_143f58a20_62 *v70;
    struct s_143f58a20_63 *v73;
    struct s_143f58a20_64 *v77;
    struct s_143f58a20_66 *v78;
    struct s_141c86590_16 *v83;
    struct s_143f58a20_67 *v85;
    struct s_143f58a20_68 *v86, *v88;
    struct s_143f58a20_69 *v89;
    struct s_141c86590_16 *v91;
    struct s_143f58a20_70 *v94;
    struct s_143f58a20_72 *v95;
    struct s_143f58a20_73 *v101;
    struct s_143f58a20_75 *v102;
    struct s_143f58a20_76 *v107;
    struct s_143f58a20_78 *v108;
    struct s_143f58a20_79 *v115;
    struct s_143f58a20_81 *v116;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[48];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_150[40] = a4;
    *(uint64_u *)&local_150[32] = a3;
    *(uint64_u *)&local_150[24] = a2;
    this->sub_145f00a50();
    sub_1421c25a0(((struct s_140141730_0 *)(this)), 1, 0xab486129);
    sub_143fb22d0(this);
    *(ptr_u *)local_60 = local_150;
    *(ptr_u *)&local_60[8] = (void *)sub_143fb22e0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xa20a5c4b, 0);
    v1 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 0x4000;
    v2 = sub_143fb22d0(this) + 184;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 3;
    sub_1421c30d0(((struct s_140141730_0 *)(this)), 0x66095506);
    v3 = *(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3));
    *(uint8_t *)(((char *)(v3)) + 116) = 5;
    *(uint8_t *)(((char *)(v3)) + 200) = 5;
    *(uint16_u *)(*(uint64_u *)(this->f0x460_64 + ((uint64_t)(this->f0x45c_32 - 1) << 3)) + 34) = 1;
    *(ptr_u *)local_80 = local_150;
    *(ptr_u *)&local_80[8] = (void *)sub_140004870;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xb30e2370, 0);
    v4 = this->f0x3c_32 - 1;
    this->f0x746_16 = v4;
    v5 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)v4 << 3)) + 216;
    v6 = *(uint32_u *)v5;
    *(uint32_u *)v5 = (v6 & 0xffff3fff) | 0x4000;
    ((void (*)(FD_ANYARGS))sub_141c864b0)((uint8_t)v6);
    local_160 = ((uint64_t)(sub_141d07dd0(((struct s_140141730_0 *)(this)), 0xe02629f1)));
    this->f0x744_16 = this->f0x3c_32 - 1;
    *(ptr_u *)local_a0 = local_150;
    *(ptr_u *)&local_a0[8] = (void *)sub_14032b350;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    local_158 = ((uint64_t)(sub_141c86590(local_a0, 0xfcb733c7, 0)));
    v7 = ((struct s_143f58a20_36 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v8 = (struct s_143f58a20_38 *)sub_144f2e340(((void *)(*(uint64_u *)(v7->f0x80_64 + 32))), v7->f0x88_32);
    v9 = v8->f0xf08_16;
    v10 = (void *)v8->f0xf00_64;
    if (v9 != v8->f0xf0a_16) {
        v11 = v9;
        v12 = v10;
    } else {
        v12 = (void *)sub_144d9c140(8, ((uint64_t)v9 << 3) + 32);
        if (v9 != 0) {
            memcpy(v12, v10, (uint32_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
        v8->f0xf0a_16 = v9 + 4;
        v8->f0xf00_64 = (uint64_t)v12;
        v11 = v8->f0xf08_16;
    }
    v13 = local_160;
    v8->f0xf08_16 = v11 + 1;
    *(uint64_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v13;
    v7->f0xf6_8 = 1;
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(88, 0, 1);
    v14 = ((struct s_143f58a20_39 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v14->f0xd8_32 = v14->f0xd8_32 | 0x400;
    v15 = (struct s_143f58a20_40 *)v14->f0xe8_64;
    if (v15 != NULL) {
        v16 = v15->f0x60_64;
        if (v16 != 0) {
            ((fn_t)v16)(((uint64_t)v15 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 104);
    }
    v17 = (struct s_143f58a20_40 *)sub_144f97130(104);
    if (v17 != NULL) {
        v17->f0x50_64 = (uint64_t)sub_143d82d90;
        v17->f0x58_64 = (uint64_t)sub_145955790;
        v17->f0x60_64 = (uint64_t)sub_140004380;
    }
    v14->f0xe8_64 = (uint64_t)v17;
    sub_143fb2300(((struct s_14179e3c0_0 *)(sub_145b78b10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(281);
    sub_1412ec180(281, 0, 0);
    v18 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v19 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v20 = (struct s_143f58a20_42 *)sub_145b78a20(v19, ((struct s_14179e3c0_0 *)(((char *)((void *)v19)) + 2232)));
    v21 = v18->f0x98_32;
    v18->f0x98_32 = v21 + 1;
    v22 = ((char *)((void *)v18)) + ((int64_t)v21 << 4);
    *(ptr_u *)(((char *)(v22)) + 80) = v20;
    *(ptr_u *)(((char *)(v22)) + 72) = (void *)sub_143fb2310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v20->f0x18_64)), ((struct class_1461fd800 *)(v18)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v20)) + 40)), ((struct class_1461fd800 *)(v18)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v23 = this->f0x3c_32 - 1;
    v24 = ((struct s_143f58a20_43 *)(*(ptr_u *)(this->f0x40_64 + (v23 << 3))));
    v25 = (struct s_143f58a20_45 *)sub_144f2e340(((void *)(*(uint64_u *)(v24->f0x80_64 + 32))), v24->f0x88_32);
    v26 = v25->f0xf08_16;
    v27 = (void *)v25->f0xf00_64;
    if (v26 != v25->f0xf0a_16) {
        v28 = v26;
        v29 = v27;
    } else {
        v29 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + 32);
        if (v26 != 0) {
            memcpy(v29, v27, (uint32_t)v26 << 3);
        }
        if (v27 != NULL) {
            sub_144d9c130(((uint64_t)(v27)));
        }
        v25->f0xf0a_16 = v26 + 4;
        v25->f0xf00_64 = (uint64_t)v29;
        v28 = v25->f0xf08_16;
        v23 = this->f0x3c_32 - 1;
    }
    v30 = local_160;
    v25->f0xf08_16 = v28 + 1;
    *(uint64_u *)(((char *)(v29)) + ((uint64_t)(uint16_t)v28 << 3)) = v30;
    v24->f0xf6_8 = 1;
    v31 = ((struct s_143f58a20_46 *)(*(ptr_u *)(this->f0x40_64 + (v23 << 3))));
    v32 = (struct s_143f58a20_48 *)sub_144f2e340(((void *)(*(uint64_u *)(v31->f0x80_64 + 32))), v31->f0x88_32);
    v33 = v32->f0xf08_16;
    v34 = (void *)v32->f0xf00_64;
    if (v33 != v32->f0xf0a_16) {
        v35 = v33;
        v36 = v34;
    } else {
        v36 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + 32);
        if (v33 != 0) {
            memcpy(v36, v34, (uint32_t)v33 << 3);
        }
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
        v32->f0xf0a_16 = v33 + 4;
        v32->f0xf00_64 = (uint64_t)v36;
        v35 = v32->f0xf08_16;
        v23 = this->f0x3c_32 - 1;
    }
    v37 = local_158;
    v32->f0xf08_16 = v35 + 1;
    *(uint64_u *)(((char *)(v36)) + ((uint64_t)(uint16_t)v35 << 3)) = v37;
    v31->f0xf6_8 = 1;
    v38 = *(uint64_u *)(this->f0x40_64 + (v23 << 3));
    sub_143fb2390(((struct s_14179e3c0_0 *)(sub_145b78b10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(281);
    sub_1412ec180(281, 0, 0);
    v39 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v40 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v41 = (struct s_143f58a20_50 *)sub_145b78a20(v40, ((struct s_14179e3c0_0 *)(((char *)((void *)v40)) + 2232)));
    v42 = v39->f0x98_32;
    v39->f0x98_32 = v42 + 1;
    v43 = ((char *)((void *)v39)) + ((int64_t)v42 << 4);
    *(ptr_u *)(((char *)(v43)) + 80) = v41;
    *(ptr_u *)(((char *)(v43)) + 72) = (void *)sub_143fb2310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v41->f0x18_64)), ((struct class_1461fd800 *)(v39)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v41)) + 40)), ((struct class_1461fd800 *)(v39)));
    sub_1412ec4f0(((struct s_140141810_41 *)(*(uint64_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3)))), 1);
    v44 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v45 = ((char *)((void *)v44)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v45)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v44->f0x160_64)), ((struct class_1461fd800 *)(v45)));
    v44->f0x197_8 = 1;
    v44->f0x195_8 = 0;
    sub_143f69dc0(this, 191);
    v46 = this->f0x3c_32;
    if (v38 == 0) {
        v47 = v46;
    } else {
        v48 = ((struct s_143f58a20_52 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v46 - 1) << 3))));
        v49 = (struct s_143f58a20_54 *)sub_144f2e340(((void *)(*(uint64_u *)(v48->f0x80_64 + 32))), v48->f0x88_32);
        v50 = v49->f0xf08_16;
        v51 = (void *)v49->f0xf00_64;
        if (v50 != v49->f0xf0a_16) {
            v52 = v50;
            v53 = v51;
            v47 = v46;
        } else {
            v53 = (void *)sub_144d9c140(8, ((uint64_t)v50 << 3) + 32);
            if (v50 != 0) {
                memcpy(v53, v51, (uint32_t)v50 << 3);
            }
            if (v51 != NULL) {
                sub_144d9c130(((uint64_t)(v51)));
            }
            v49->f0xf0a_16 = v50 + 4;
            v49->f0xf00_64 = (uint64_t)v53;
            v52 = v49->f0xf08_16;
            v47 = this->f0x3c_32;
        }
        v49->f0xf08_16 = v52 + 1;
        *(uint64_u *)(((char *)(v53)) + ((uint64_t)(uint16_t)v52 << 3)) = v38;
        v48->f0xf6_8 = 1;
    }
    v54 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v47 - 1) << 3));
    sub_1412ec180(68, 0, 1);
    sub_1412ec180(88, 0, 1);
    v55 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 216;
    *(uint32_u *)v55 = *(uint32_u *)v55 | 0x400;
    sub_143fb23a0(((struct s_14179e3c0_0 *)(sub_145b78b10(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(281);
    sub_1412ec180(281, 0, 0);
    v56 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v57 = ((char *)((void *)v56)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v57)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v56->f0x160_64)), ((struct class_1461fd800 *)(v57)));
    v56->f0x197_8 = 1;
    v56->f0x195_8 = 0;
    sub_143f69dc0(this, 190);
    v58 = this->f0x3c_32;
    v59 = v54 == 0;
    if (v59) {
        v60 = v58;
    } else {
        v61 = ((struct s_143f58a20_57 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v58 - 1) << 3))));
        v62 = (struct s_143f58a20_59 *)sub_144f2e340(((void *)(*(uint64_u *)(v61->f0x80_64 + 32))), v61->f0x88_32);
        v63 = v62->f0xf08_16;
        v64 = (void *)v62->f0xf00_64;
        if (v63 != v62->f0xf0a_16) {
            v65 = v63;
            v66 = v64;
            v60 = v58;
        } else {
            v66 = (void *)sub_144d9c140(8, ((uint64_t)v63 << 3) + 32);
            if (v63 != 0) {
                memcpy(v66, v64, (uint32_t)v63 << 3);
            }
            if (v64 != NULL) {
                sub_144d9c130(((uint64_t)(v64)));
            }
            v62->f0xf0a_16 = v63 + 4;
            v62->f0xf00_64 = (uint64_t)v66;
            v65 = v62->f0xf08_16;
            v60 = this->f0x3c_32;
        }
        v62->f0xf08_16 = v65 + 1;
        *(uint64_u *)(((char *)(v66)) + ((uint64_t)(uint16_t)v65 << 3)) = v54;
        v61->f0xf6_8 = 1;
    }
    v67 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(v60 - 1) << 3)) + 216;
    *(uint32_u *)v67 = *(uint32_u *)v67 | 0x400;
    sub_143fb23b0(((struct s_141f128f0_407 *)(sub_145dde390(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(281);
    sub_1412ec180(281, 0, 0);
    v68 = ((struct s_140183fc0_32 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v69 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14a9b3db0));
    v70 = (struct s_143f58a20_62 *)sub_145b78a20(v69, ((struct s_14179e3c0_0 *)(((char *)((void *)v69)) + 2232)));
    v71 = v68->f0x98_32;
    v68->f0x98_32 = v71 + 1;
    v72 = ((char *)((void *)v68)) + ((int64_t)v71 << 4);
    *(ptr_u *)(((char *)(v72)) + 80) = v70;
    *(ptr_u *)(((char *)(v72)) + 72) = (void *)sub_143fb2310;
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v70->f0x18_64)), ((struct class_1461fd800 *)(v68)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)v70)) + 40)), ((struct class_1461fd800 *)(v68)));
    v73 = ((struct s_141f128f0_952 *)(*(ptr_u *)(this->f0x2b0_64 + ((uint64_t)(this->f0x2ac_32 - 1) << 3))));
    v74 = ((char *)((void *)v73)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v74)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v73->f0x160_64)), ((struct class_1461fd800 *)(v74)));
    v73->f0x197_8 = 1;
    v73->f0x195_8 = 0;
    sub_143f69dc0(this, 189);
    v75 = this->f0x3c_32;
    if (v59) {
        v76 = v75;
    } else {
        v77 = ((struct s_143f58a20_64 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(v75 - 1) << 3))));
        v78 = (struct s_143f58a20_66 *)sub_144f2e340(((void *)(*(uint64_u *)(v77->f0x80_64 + 32))), v77->f0x88_32);
        v79 = v78->f0xf08_16;
        v80 = (void *)v78->f0xf00_64;
        if (v79 != v78->f0xf0a_16) {
            v81 = v79;
            v82 = v80;
            v76 = v75;
        } else {
            v82 = (void *)sub_144d9c140(8, ((uint64_t)v79 << 3) + 32);
            if (v79 != 0) {
                memcpy(v82, v80, (uint32_t)v79 << 3);
            }
            if (v80 != NULL) {
                sub_144d9c130(((uint64_t)(v80)));
            }
            v78->f0xf0a_16 = v79 + 4;
            v78->f0xf00_64 = (uint64_t)v82;
            v81 = v78->f0xf08_16;
            v76 = this->f0x3c_32;
        }
        v78->f0xf08_16 = v81 + 1;
        *(uint64_u *)(((char *)(v82)) + ((uint64_t)(uint16_t)v81 << 3)) = v54;
        v77->f0xf6_8 = 1;
    }
    *(ptr_u *)local_c0 = local_150;
    *(ptr_u *)&local_c0[8] = (void *)sub_143fb23c0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v83 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xccf9bef2, 0);
    v84 = (void *)this->f0x40_64;
    v85 = ((struct s_143f58a20_67 *)(*(ptr_u *)(((char *)(v84)) + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v85->f0xd8_32 = v85->f0xd8_32 | 0x10;
    v85->f0xe0_8 = 2;
    v86 = (struct s_143f58a20_68 *)v85->f0xe8_64;
    if (v86 != NULL) {
        v87 = v86->f0x60_64;
        if (v87 != 0) {
            ((fn_t)v87)(((uint64_t)v86 + 15) & 0xfffffffffffffff0, v84);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v86, 104);
    }
    v88 = (struct s_143f58a20_68 *)sub_144f97130(104);
    if (v88 != NULL) {
        v88->f0x50_64 = (uint64_t)sub_143fb2540;
        v88->f0x58_64 = (uint64_t)sub_140004380;
        v88->f0x60_64 = (uint64_t)sub_140004380;
    }
    v85->f0xe8_64 = (uint64_t)v88;
    *(ptr_u *)local_150 = this;
    *(uint32_u *)&local_150[8] = v76;
    *(ptr_u *)local_e0 = local_150;
    *(ptr_u *)&local_e0[8] = (void *)sub_143fb2550;
    *(ptr_u *)&local_e0[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0xbad03c78, 0);
    v89 = ((struct s_141f128f0_752 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v89->f0x74_8 = 0;
    v89->f0xc8_8 = 0;
    v90 = v89->f0xd8_32;
    v89->f0xd8_32 = (v90 & 0xffff3fff) | 0x4000;
    ((void (*)(FD_ANYARGS))sub_141c864b0)((uint8_t)v90);
    *(ptr_u *)local_100 = local_150;
    *(ptr_u *)&local_100[8] = (void *)sub_143fb2570;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v91 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xbb26fdbb, 0);
    v92 = this->f0x3c_32;
    *(ptr_u *)&local_150[16] = v91;
    v93 = v92 - 1;
    v94 = ((struct s_143f58a20_70 *)(*(ptr_u *)(this->f0x40_64 + (v93 << 3))));
    v95 = (struct s_143f58a20_72 *)sub_144f2e340(((void *)(*(uint64_u *)(v94->f0x80_64 + 32))), v94->f0x88_32);
    v96 = v95->f0xf08_16;
    v97 = (void *)v95->f0xf00_64;
    if (v96 != v95->f0xf0a_16) {
        v98 = v96;
        v99 = v97;
    } else {
        v99 = (void *)sub_144d9c140(8, ((uint64_t)v96 << 3) + 32);
        if (v96 != 0) {
            memcpy(v99, v97, (uint32_t)v96 << 3);
        }
        if (v97 != NULL) {
            sub_144d9c130(((uint64_t)(v97)));
        }
        v95->f0xf0a_16 = v96 + 4;
        v95->f0xf00_64 = (uint64_t)v99;
        v98 = v95->f0xf08_16;
        v93 = this->f0x3c_32 - 1;
    }
    v100 = local_160;
    v95->f0xf08_16 = v98 + 1;
    *(uint64_u *)(((char *)(v99)) + ((uint64_t)(uint16_t)v98 << 3)) = v100;
    v94->f0xf6_8 = 1;
    v101 = ((struct s_143f58a20_73 *)(*(ptr_u *)(this->f0x40_64 + (v93 << 3))));
    v102 = (struct s_143f58a20_75 *)sub_144f2e340(((void *)(*(uint64_u *)(v101->f0x80_64 + 32))), v101->f0x88_32);
    v103 = v102->f0xf08_16;
    v104 = (void *)v102->f0xf00_64;
    if (v103 != v102->f0xf0a_16) {
        v105 = v103;
        v106 = v104;
    } else {
        v106 = (void *)sub_144d9c140(8, ((uint64_t)v103 << 3) + 32);
        if (v103 != 0) {
            memcpy(v106, v104, (uint32_t)v103 << 3);
        }
        if (v104 != NULL) {
            sub_144d9c130(((uint64_t)(v104)));
        }
        v102->f0xf0a_16 = v103 + 4;
        v102->f0xf00_64 = (uint64_t)v106;
        v105 = v102->f0xf08_16;
        v93 = this->f0x3c_32 - 1;
    }
    v102->f0xf08_16 = v105 + 1;
    *(ptr_u *)(((char *)(v106)) + ((uint64_t)(uint16_t)v105 << 3)) = v83;
    v101->f0xf6_8 = 1;
    v107 = ((struct s_143f58a20_76 *)(*(ptr_u *)(this->f0x40_64 + (v93 << 3))));
    v108 = (struct s_143f58a20_78 *)sub_144f2e340(((void *)(*(uint64_u *)(v107->f0x80_64 + 32))), v107->f0x88_32);
    v109 = v108->f0xf08_16;
    v110 = (void *)v108->f0xf00_64;
    if (v109 != v108->f0xf0a_16) {
        v111 = v109;
        v112 = v110;
    } else {
        v112 = (void *)sub_144d9c140(8, ((uint64_t)v109 << 3) + 32);
        if (v109 != 0) {
            memcpy(v112, v110, (uint32_t)v109 << 3);
        }
        if (v110 != NULL) {
            sub_144d9c130(((uint64_t)(v110)));
        }
        v108->f0xf0a_16 = v109 + 4;
        v108->f0xf00_64 = (uint64_t)v112;
        v111 = v108->f0xf08_16;
    }
    v113 = local_158;
    v108->f0xf08_16 = v111 + 1;
    *(uint64_u *)(((char *)(v112)) + ((uint64_t)(uint16_t)v111 << 3)) = v113;
    v107->f0xf6_8 = 1;
    sub_141c864b0();
    *(ptr_u *)local_120 = local_150;
    *(ptr_u *)&local_120[8] = (void *)sub_140004870;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x6ecf67a5, 0);
    sub_141c864b0();
    sub_1412ec180(0, 0, 0);
    v114 = this->f0x3c_32 - 1;
    v115 = ((struct s_143f58a20_79 *)(*(ptr_u *)(this->f0x40_64 + (v114 << 3))));
    v116 = (struct s_143f58a20_81 *)sub_144f2e340(((void *)(*(uint64_u *)(v115->f0x80_64 + 32))), v115->f0x88_32);
    v117 = v116->f0xf08_16;
    v118 = (void *)v116->f0xf00_64;
    if (v117 != v116->f0xf0a_16) {
        v119 = v117;
        v120 = v118;
    } else {
        v120 = (void *)sub_144d9c140(8, ((uint64_t)v117 << 3) + 32);
        if (v117 != 0) {
            memcpy(v120, v118, (uint32_t)v117 << 3);
        }
        if (v118 != NULL) {
            sub_144d9c130(((uint64_t)(v118)));
        }
        v116->f0xf0a_16 = v117 + 4;
        v116->f0xf00_64 = (uint64_t)v120;
        v119 = v116->f0xf08_16;
        v114 = this->f0x3c_32 - 1;
    }
    v121 = local_158;
    v122 = local_160;
    v116->f0xf08_16 = v119 + 1;
    *(uint64_u *)(((char *)(v120)) + ((uint64_t)(uint16_t)v119 << 3)) = v121;
    v115->f0xf6_8 = 1;
    v123 = *(uint64_u *)(this->f0x40_64 + (v114 << 3)) + 216;
    *(uint32_u *)v123 = (*(uint32_u *)v123 & 0xffff5fbf) | 0x2000;
    v124 = *(ptr_u *)&local_150[32];
    *(uint64_u *)*(uint64_u *)&local_150[24] = v122;
    *(uint64_u *)v124 = v121;
    *(uint64_u *)*(uint64_u *)&local_150[40] = *(uint64_u *)&local_150[16];
    return;
}
