#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145adf1d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140151920.h"
#include "americas/src/sub_story/game/task/ai_140151e20.h"
#include "americas/src/sub_story/game/task/ai_140151fc0.h"
#include "americas/src/sub_story/game/task/ai_140152390.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/task/ai_140153a40.h"
#include "americas/src/sub_story/game/task/ai_140153db0.h"
#include "americas/src/sub_story/game/task/ai_140153f10.h"
#include "americas/src/sub_story/game/task/ai_1401544a0.h"
#include "americas/src/sub_story/game/task/ai_140154640.h"
#include "americas/src/sub_story/game/task/ai_140154e60.h"
#include "americas/src/sub_story/game/task/ai_140155000.h"
#include "americas/src/sub_story/game/task/ai_140155240.h"
#include "americas/src/sub_story/game/task/ai_140155410.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_1401557b0.h"
#include "americas/src/sub_story/game/task/ai_140155b60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162850.h"
#include "americas/src/sub_story/game/renderer/renderer_140162c20.h"
#include "americas/src/sub_story/game/system/system_140511410.h"
#include "americas/src/sub_story/game/audio/audio_140a33020.h"
#include "americas/src/sub_story/game/audio/audio_140a33210.h"
#include "americas/src/sub_story/game/text/text_140f215f0.h"
#include "americas/src/sub_story/game/network/network_141b66e50.h"
#include "americas/src/sub_story/game/script/script_142b03d90.h"
#include "americas/src/sub_story/game/system/system_143b0dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1c860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1da30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1dc00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ddd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1e980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1ee40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1f970.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fb40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fd10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f1fee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f200b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f207f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f209c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f20d60.h"

void sub_145adf1d0(void *a1, void *a2)
{
    uint64_t v1, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52, v55,
        v58, v61, v64, v67, v70, v73, v76, v79, v82, v85, v88, v91;
    struct s_145adf1d0_32 *v2;
    void *v3, *v6, *v9, *v12, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v42, *v45, *v48,
        *v51, *v54, *v57, *v60, *v63, *v66, *v69, *v72, *v75, *v78, *v81, *v84, *v87, *v90, *v93;
    struct s_145adf1d0_34 *v5;
    struct s_145adf1d0_36 *v8;
    struct s_145adf1d0_38 *v11;
    struct s_145adf1d0_40 *v14;
    struct s_145adf1d0_42 *v17;
    struct s_145adf1d0_44 *v20;
    struct s_145adf1d0_46 *v23;
    struct s_145adf1d0_48 *v26;
    struct s_145adf1d0_50 *v29;
    struct s_145adf1d0_52 *v32;
    struct s_145adf1d0_54 *v35;
    struct s_145adf1d0_56 *v38;
    struct s_145adf1d0_58 *v41;
    struct s_145adf1d0_60 *v44;
    struct s_145adf1d0_62 *v47;
    struct s_145adf1d0_64 *v50;
    struct s_145adf1d0_66 *v53;
    struct s_145adf1d0_68 *v56;
    struct s_145adf1d0_70 *v59;
    struct s_145adf1d0_72 *v62;
    struct s_145adf1d0_74 *v65;
    struct s_145adf1d0_76 *v68;
    struct s_145adf1d0_78 *v71;
    struct s_145adf1d0_80 *v74;
    struct s_145adf1d0_82 *v77;
    struct s_145adf1d0_84 *v80;
    struct s_145adf1d0_86 *v83;
    struct s_145adf1d0_88 *v86;
    struct s_145adf1d0_90 *v89;
    struct s_145adf1d0_92 *v92;

    v1 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)*(uint32_u *)a2 << 3)) = (void *)&g_14993ed38;
    v2 = *(ptr_u *)&g_1499aadf8;
    v3 = *(ptr_u *)*(uint64_u *)&g_14abbe018;
    VCALL(v3, 3)(v3, v1, v2->f0x0_64, v2->f0x8_32);
    v4 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 1) << 3)) = (void *)&g_14993f080;
    v5 = *(ptr_u *)&g_1499aaf30;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 8);
    VCALL(v6, 3)(v6, v4, v5->f0x0_64, v5->f0x8_32);
    v7 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 2) << 3)) = (void *)&g_14993f3c8;
    v8 = *(ptr_u *)&g_1499aaf38;
    v9 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 16);
    VCALL(v9, 3)(v9, v7, v8->f0x0_64, v8->f0x8_32);
    v10 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 3) << 3)) = (void *)&g_14993f710;
    v11 = *(ptr_u *)&g_1499aaf40;
    v12 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 24);
    VCALL(v12, 3)(v12, v10, v11->f0x0_64, v11->f0x8_32);
    v13 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 4) << 3)) = (void *)&g_14993fa58;
    v14 = *(ptr_u *)&g_1499aaf48;
    v15 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 32);
    VCALL(v15, 3)(v15, v13, v14->f0x0_64, v14->f0x8_32);
    v16 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 5) << 3)) = (void *)&g_14993fda0;
    v17 = *(ptr_u *)&g_1499aadf0;
    v18 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 40);
    VCALL(v18, 3)(v18, v16, v17->f0x0_64, v17->f0x8_32);
    v19 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 6) << 3)) = (void *)&g_1499400e8;
    v20 = *(ptr_u *)&g_14aad4590;
    v21 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 48);
    VCALL(v21, 3)(v21, v19, v20->f0x0_64, v20->f0x8_32);
    v22 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 7) << 3)) = (void *)&g_149940430;
    v23 = *(ptr_u *)&g_1499aaf50;
    v24 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 56);
    VCALL(v24, 3)(v24, v22, v23->f0x0_64, v23->f0x8_32);
    v25 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 8) << 3)) = (void *)&g_149940778;
    v26 = *(ptr_u *)&g_1499aaf58;
    v27 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 64);
    VCALL(v27, 3)(v27, v25, v26->f0x0_64, v26->f0x8_32);
    v28 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 9) << 3)) = (void *)&g_149940ac0;
    v29 = *(ptr_u *)&g_1499aaf60;
    v30 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 72);
    VCALL(v30, 3)(v30, v28, v29->f0x0_64, v29->f0x8_32);
    v31 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 10) << 3)) = (void *)&g_149940e08;
    v32 = *(ptr_u *)&g_1499aae10;
    v33 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 80);
    VCALL(v33, 3)(v33, v31, v32->f0x0_64, v32->f0x8_32);
    v34 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 11) << 3)) = (void *)&g_149941150;
    v35 = *(ptr_u *)&g_14aad4560;
    v36 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 88);
    VCALL(v36, 3)(v36, v34, v35->f0x0_64, v35->f0x8_32);
    v37 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 12) << 3)) = (void *)&g_149941498;
    v38 = *(ptr_u *)&g_1499aaf68;
    v39 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 96);
    VCALL(v39, 3)(v39, v37, v38->f0x0_64, v38->f0x8_32);
    v40 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 13) << 3)) = (void *)&g_1499417e0;
    v41 = *(ptr_u *)&g_1499aaf70;
    v42 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 104);
    VCALL(v42, 3)(v42, v40, v41->f0x0_64, v41->f0x8_32);
    v43 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 14) << 3)) = (void *)&g_149941b28;
    v44 = *(ptr_u *)&g_1499aaf78;
    v45 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 112);
    VCALL(v45, 3)(v45, v43, v44->f0x0_64, v44->f0x8_32);
    v46 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 15) << 3)) = (void *)&g_149941e70;
    v47 = *(ptr_u *)&g_1499aae00;
    v48 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 120);
    VCALL(v48, 3)(v48, v46, v47->f0x0_64, v47->f0x8_32);
    v49 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 16) << 3)) = (void *)&g_1499421b8;
    v50 = *(ptr_u *)&g_1499aafa0;
    v51 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 128);
    VCALL(v51, 3)(v51, v49, v50->f0x0_64, v50->f0x8_32);
    v52 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 17) << 3)) = (void *)&g_149942500;
    v53 = *(ptr_u *)&g_1499aaf80;
    v54 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 136);
    VCALL(v54, 3)(v54, v52, v53->f0x0_64, v53->f0x8_32);
    v55 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 18) << 3)) = (void *)&g_149942848;
    v56 = *(ptr_u *)&g_1499aaf88;
    v57 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 144);
    VCALL(v57, 3)(v57, v55, v56->f0x0_64, v56->f0x8_32);
    v58 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 19) << 3)) = (void *)&g_149942b90;
    v59 = *(ptr_u *)&g_1499aae08;
    v60 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 152);
    VCALL(v60, 3)(v60, v58, v59->f0x0_64, v59->f0x8_32);
    v61 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 20) << 3)) = (void *)&g_149942ed8;
    v62 = *(ptr_u *)&g_1499aaf90;
    v63 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 160);
    VCALL(v63, 3)(v63, v61, v62->f0x0_64, v62->f0x8_32);
    v64 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 21) << 3)) = (void *)&g_149943220;
    v65 = *(ptr_u *)&g_1499aaf98;
    v66 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 168);
    VCALL(v66, 3)(v66, v64, v65->f0x0_64, v65->f0x8_32);
    v67 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 22) << 3)) = (void *)&g_149943568;
    v68 = *(ptr_u *)&g_1499aafa8;
    v69 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 176);
    VCALL(v69, 3)(v69, v67, v68->f0x0_64, v68->f0x8_32);
    v70 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 23) << 3)) = (void *)&g_1499438b0;
    v71 = *(ptr_u *)&g_1499aafb0;
    v72 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 184);
    VCALL(v72, 3)(v72, v70, v71->f0x0_64, v71->f0x8_32);
    v73 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 24) << 3)) = (void *)&g_149943bf8;
    v74 = *(ptr_u *)&g_1499aafb8;
    v75 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 192);
    VCALL(v75, 3)(v75, v73, v74->f0x0_64, v74->f0x8_32);
    v76 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 25) << 3)) = (void *)&g_149943f40;
    v77 = *(ptr_u *)&g_1499aafc0;
    v78 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 200);
    VCALL(v78, 3)(v78, v76, v77->f0x0_64, v77->f0x8_32);
    v79 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 26) << 3)) = (void *)&g_149944288;
    v80 = *(ptr_u *)&g_1499aafc8;
    v81 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 208);
    VCALL(v81, 3)(v81, v79, v80->f0x0_64, v80->f0x8_32);
    v82 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 27) << 3)) = (void *)&g_1499445d0;
    v83 = *(ptr_u *)&g_1499ab2f8;
    v84 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 216);
    VCALL(v84, 3)(v84, v82, v83->f0x0_64, v83->f0x8_32);
    v85 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 28) << 3)) = (void *)&g_149944918;
    v86 = *(ptr_u *)&g_1499aafd0;
    v87 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 224);
    VCALL(v87, 3)(v87, v85, v86->f0x0_64, v86->f0x8_32);
    v88 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 29) << 3)) = (void *)&g_149944c60;
    v89 = *(ptr_u *)&g_1499aafd8;
    v90 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 232);
    VCALL(v90, 3)(v90, v88, v89->f0x0_64, v89->f0x8_32);
    v91 = *(uint32_u *)a1;
    *(ptr_u *)(*(uint64_u *)&g_14abbe018 + ((uint64_t)(*(uint32_u *)a2 + 30) << 3)) = (void *)&g_149944fa8;
    v92 = *(ptr_u *)&g_1499ab018;
    v93 = *(ptr_u *)(*(uint64_u *)&g_14abbe018 + 240);
    VCALL(v93, 3)(v93, v91, v92->f0x0_64, v92->f0x8_32); return;
}
