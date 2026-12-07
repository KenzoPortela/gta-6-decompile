#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141e7e330.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_14031fdf0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140ac6470.h"
#include "americas/src/sub_story/game/peds/peds_140fceba0.h"
#include "americas/src/sub_story/game/scene/scene_141586880.h"
#include "americas/src/sub_story/game/task/ai_141e28e90.h"
#include "americas/src/sub_story/game/renderer/renderer_141f71410.h"
#include "americas/src/sub_story/game/scene/scene_1420b23f0.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1450dd6d0.h"
#include "americas/src/sub_story/game/script/script_14592d080.h"
#include "americas/src/sub_story/game/audio/audio_145a107f0.h"
#include "americas/src/sub_story/game/text/text_145a80190.h"
#include "americas/src/sub_story/game/peds/peds_145ab0060.h"
#include "americas/src/sub_story/game/audio/audio_145afb7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145b3a440.h"
#include "americas/src/sub_story/game/scene/scene_145b98690.h"
#include "americas/src/sub_story/game/scene/scene_145b98830.h"
#include "americas/src/sub_story/game/scene/scene_145b989d0.h"
#include "americas/src/sub_story/game/scene/scene_145b98b70.h"
#include "americas/src/sub_story/game/scene/scene_145b98d10.h"
#include "americas/src/sub_story/game/scene/scene_145b98eb0.h"
#include "americas/src/sub_story/game/scene/scene_145b9af40.h"
#include "americas/src/sub_story/game/scene/scene_145b9b0f0.h"
#include "americas/src/sub_story/game/scene/scene_145b9b2a0.h"
#include "americas/src/sub_story/game/scene/scene_145b9b450.h"
#include "americas/src/sub_story/game/scene/scene_145b9b600.h"
#include "americas/src/sub_story/game/scene/scene_145b9b7b0.h"
#include "americas/src/sub_story/game/scene/scene_145b9b960.h"
#include "americas/src/sub_story/game/scene/scene_145b9bb10.h"
#include "americas/src/sub_story/game/scene/scene_145b9bcc0.h"
#include "americas/src/sub_story/game/scene/scene_145b9be70.h"
#include "americas/src/sub_story/game/scene/scene_145b9c020.h"
#include "americas/src/sub_story/game/scene/scene_145b9c1d0.h"
#include "americas/src/sub_story/game/scene/scene_145b9c380.h"
#include "americas/src/sub_story/game/scene/scene_145b9c530.h"
#include "americas/src/sub_story/game/scene/scene_145b9c6e0.h"
#include "americas/src/sub_story/game/scene/scene_145b9c890.h"
#include "americas/src/sub_story/game/scene/scene_145b9ca40.h"
#include "americas/src/sub_story/game/scene/scene_145b9cbf0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c34590.h"
#include "americas/src/sub_story/game/vfx/vfx_145c49690.h"
#include "americas/src/sub_story/game/task/ai_145c51030.h"
#include "americas/src/sub_story/game/task/ai_145c542e0.h"
#include "americas/src/sub_story/game/audio/audio_145deccd0.h"
#include "americas/src/sub_story/game/audio/audio_145decd00.h"
#include "americas/src/sub_story/game/audio/audio_145dece10.h"
#include "americas/src/sub_story/game/audio/audio_145decf40.h"
#include "americas/src/sub_story/game/audio/audio_145ded290.h"
#include "americas/src/sub_story/game/audio/audio_145ded2d0.h"
#include "americas/src/sub_story/game/audio/audio_145ded370.h"
#include "americas/src/sub_story/game/audio/audio_145ded390.h"
#include "americas/src/sub_story/game/audio/audio_145ded3b0.h"
#include "americas/src/sub_story/game/audio/audio_145ded480.h"
#include "americas/src/sub_story/game/audio/audio_145ded4e0.h"
#include "americas/src/sub_story/game/audio/audio_145f03ae0.h"

void sub_141e7e330(void)
{
    struct class_14662f9a0 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v16, v20, v22, v26, v28, v32, v34, v38, v40, v44, v46, v50,
        v52, v56, v58, v62, v64, v68, v70, v74, v76, v80, v82, v86;
    struct class_1465ab6f0 *v3;
    struct class_1465ab720 *v5;
    struct class_1465ab750 *v7;
    struct class_1465ab780 *v9;
    struct class_1465ab7b0 *v11;
    struct class_1465ab870 *v13;
    uint32_t v15, v18, v19, v21, v24, v25, v27, v30, v31, v33, v36, v37, v39, v42, v43, v45, v48, v49,
        v51, v54, v55, v57, v60, v61, v63, v66, v67, v69, v72, v73, v75, v78, v79, v81, v84, v85;
    void *v17, *v23, *v29, *v35, *v41, *v47, *v53, *v59, *v65, *v71, *v77, *v83;
    struct class_1461ddc20 *v87;
    struct s_141e7e330_33 *v88;

    sub_145deccd0();
    sub_145ab0060();
    sub_145c542e0();
    sub_145c49690();
    sub_145decd00();
    sub_145dece10();
    sub_145decf40();
    sub_145ded290();
    sub_145ded2d0();
    sub_1441246e0();
    sub_145ded370();
    sub_145ded390();
    sub_145ded3b0();
    sub_145afb7b0();
    sub_145f03ae0();
    sub_145ded480();
    sub_145c34590();
    sub_145c51030();
    sub_145a107f0();
    sub_145a80680(&g_1499f9a70);
    v1 = (struct class_14662f9a0 *)sub_145a80570(&g_1499f9a70, 0x461e92af, 0);
    v2 = sub_1450dd6d0(0xfffffffd);
    sub_145a80570(&g_1499f9a70, (uint32_t)v2, v1);
    v3 = (struct class_1465ab6f0 *)sub_145b98690(0x6a7c1695, 0);
    v4 = sub_1450dd6d0(213);
    sub_145b98690((uint32_t)v4, v3);
    v5 = (struct class_1465ab720 *)sub_145b98830(0x3b8f078a, 0);
    v6 = sub_1450dd6d0(217);
    sub_145b98830((uint32_t)v6, v5);
    v7 = (struct class_1465ab750 *)sub_145b9af40(0xcadd9676, 0);
    v8 = sub_1450dd6d0(216);
    sub_145b9af40((uint32_t)v8, v7);
    v9 = (struct class_1465ab780 *)sub_145b989d0(0xf26c838c, 0);
    v10 = sub_1450dd6d0(241);
    sub_145b989d0((uint32_t)v10, v9);
    v11 = (struct class_1465ab7b0 *)sub_145b3a440(&g_1499f9a70, 0x2a88135b, 0);
    v12 = sub_1450dd6d0(303);
    sub_145b3a440(&g_1499f9a70, (uint32_t)v12, v11);
    sub_145b9b0f0((uint32_t)v2, sub_145b9b0f0(0xd244e9cb, 0));
    sub_145b98b70((uint32_t)v2, sub_145b98b70(0x86618e11, 0));
    sub_145b9b2a0((uint32_t)v2, sub_145b9b2a0(0x31ffe8bb, 0));
    v13 = (struct class_1465ab870 *)sub_145b9b450(0xf48be66a, 0);
    v14 = sub_1450dd6d0(211);
    sub_145b9b450((uint32_t)v14, v13);
    sub_145b9b600((uint32_t)v2, sub_145b9b600(0xc8a63dfc, 0));
    sub_145b98d10((uint32_t)v2, sub_145b98d10(0x5b5d91fd, 0));
    sub_145b9b7b0((uint32_t)v2, sub_145b9b7b0(0x515f8e76, 0));
    sub_145b9b960((uint32_t)v2, sub_145b9b960(0xd4c63c5c, 0));
    sub_145b9bb10((uint32_t)v2, sub_145b9bb10(0x2d898a9, 0));
    sub_145b9bcc0((uint32_t)v2, sub_145b9bcc0(0x7d6b4cd6, 0));
    sub_145b9be70((uint32_t)v2, sub_145b9be70(0xe5191663, 0));
    sub_145b98eb0((uint32_t)v2, sub_145b98eb0(0xf645cfc, 0));
    sub_145b9c020((uint32_t)v2, sub_145b9c020(0xe61709e7, 0));
    sub_145b9c1d0((uint32_t)v2, sub_145b9c1d0(0xe41402ca, 0));
    sub_145b9c380((uint32_t)v2, sub_145b9c380(0xee57898e, 0));
    sub_145b9c530((uint32_t)v2, sub_145b9c530(0x8d9c7e3f, 0));
    sub_145b9c6e0((uint32_t)v2, sub_145b9c6e0(0x553ab4d2, 0));
    sub_145b9c890((uint32_t)v2, sub_145b9c890(0xe68a4a98, 0));
    sub_145b9ca40((uint32_t)v2, sub_145b9ca40(0xe7f7816e, 0));
    sub_145b9cbf0((uint32_t)v2, sub_145b9cbf0(0x35369828, 0));
    sub_140ac6470(&g_1499f9a98, 0x16ab629d);
    v15 = *(uint32_u *)&g_1499f9ab4;
    if (v15 != *(uint32_u *)&g_1499f9ab0) {
        v16 = v15;
        v17 = *(ptr_u *)&g_1499f9ab8;
    } else {
        v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
        v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
        v19 = *(uint32_u *)&g_1499f9ab4;
        if (v19 != 0) {
            memcpy(v17, *(uint64_u *)&g_1499f9ab8, (uint64_t)v19 << 2);
        }
        v20 = *(uint64_u *)&g_1499f9ab8;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)&g_1499f9ab8 = v17;
        *(uint32_u *)&g_1499f9ab0 = v18;
        v16 = *(uint32_u *)&g_1499f9ab4;
    }
    *(uint32_u *)&g_1499f9ab4 = v16 + 1;
    *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v16 << 2)) = 0x461e92af;
    v21 = *(uint32_u *)&g_1499f9ad4;
    if (v21 != *(uint32_u *)&g_1499f9ad0) {
        v22 = v21;
        v23 = *(ptr_u *)&g_1499f9ad8;
    } else {
        v24 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
        v25 = *(uint32_u *)&g_1499f9ad4;
        if (v25 != 0) {
            memcpy(v23, *(uint64_u *)&g_1499f9ad8, (uint64_t)v25 << 2);
        }
        v26 = *(uint64_u *)&g_1499f9ad8;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        *(ptr_u *)&g_1499f9ad8 = v23;
        *(uint32_u *)&g_1499f9ad0 = v24;
        v22 = *(uint32_u *)&g_1499f9ad4;
    }
    *(uint32_u *)&g_1499f9ad4 = v22 + 1;
    *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = 0xf48be66a;
    v27 = *(uint32_u *)&g_1499f9ad4;
    if (v27 != *(uint32_u *)&g_1499f9ad0) {
        v28 = v27;
        v29 = *(ptr_u *)&g_1499f9ad8;
    } else {
        v30 = (v27 > 1 ? v27 >> 1 : 1) + v27;
        v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
        v31 = *(uint32_u *)&g_1499f9ad4;
        if (v31 != 0) {
            memcpy(v29, *(uint64_u *)&g_1499f9ad8, (uint64_t)v31 << 2);
        }
        v32 = *(uint64_u *)&g_1499f9ad8;
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)&g_1499f9ad8 = v29;
        *(uint32_u *)&g_1499f9ad0 = v30;
        v28 = *(uint32_u *)&g_1499f9ad4;
    }
    *(uint32_u *)&g_1499f9ad4 = v28 + 1;
    *(uint32_u *)(v29 + ((uint64_t)(uint32_t)v28 << 2)) = 0xd244e9cb;
    v33 = *(uint32_u *)&g_1499f9af4;
    if (v33 != *(uint32_u *)&g_1499f9af0) {
        v34 = v33;
        v35 = *(ptr_u *)&g_1499f9af8;
    } else {
        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
        v35 = (void *)sub_144d9c140(4, (uint64_t)v36 << 2);
        v37 = *(uint32_u *)&g_1499f9af4;
        if (v37 != 0) {
            memcpy(v35, *(uint64_u *)&g_1499f9af8, (uint64_t)v37 << 2);
        }
        v38 = *(uint64_u *)&g_1499f9af8;
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        *(ptr_u *)&g_1499f9af8 = v35;
        *(uint32_u *)&g_1499f9af0 = v36;
        v34 = *(uint32_u *)&g_1499f9af4;
    }
    *(uint32_u *)&g_1499f9af4 = v34 + 1;
    *(uint32_u *)(v35 + ((uint64_t)(uint32_t)v34 << 2)) = 0x6a7c1695;
    v39 = *(uint32_u *)&g_1499f9b54;
    if (v39 != *(uint32_u *)&g_1499f9b50) {
        v40 = v39;
        v41 = *(ptr_u *)&g_1499f9b58;
    } else {
        v42 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        v41 = (void *)sub_144d9c140(4, (uint64_t)v42 << 2);
        v43 = *(uint32_u *)&g_1499f9b54;
        if (v43 != 0) {
            memcpy(v41, *(uint64_u *)&g_1499f9b58, (uint64_t)v43 << 2);
        }
        v44 = *(uint64_u *)&g_1499f9b58;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
        *(ptr_u *)&g_1499f9b58 = v41;
        *(uint32_u *)&g_1499f9b50 = v42;
        v40 = *(uint32_u *)&g_1499f9b54;
    }
    *(uint32_u *)&g_1499f9b54 = v40 + 1;
    *(uint32_u *)(v41 + ((uint64_t)(uint32_t)v40 << 2)) = 0x553ab4d2;
    v45 = *(uint32_u *)&g_1499f9b14;
    if (v45 != *(uint32_u *)&g_1499f9b10) {
        v46 = v45;
        v47 = *(ptr_u *)&g_1499f9b18;
    } else {
        v48 = (v45 > 1 ? v45 >> 1 : 1) + v45;
        v47 = (void *)sub_144d9c140(4, (uint64_t)v48 << 2);
        v49 = *(uint32_u *)&g_1499f9b14;
        if (v49 != 0) {
            memcpy(v47, *(uint64_u *)&g_1499f9b18, (uint64_t)v49 << 2);
        }
        v50 = *(uint64_u *)&g_1499f9b18;
        if (v50 != 0) {
            sub_144d9c130(v50);
        }
        *(ptr_u *)&g_1499f9b18 = v47;
        *(uint32_u *)&g_1499f9b10 = v48;
        v46 = *(uint32_u *)&g_1499f9b14;
    }
    *(uint32_u *)&g_1499f9b14 = v46 + 1;
    *(uint32_u *)(v47 + ((uint64_t)(uint32_t)v46 << 2)) = 0x35369828;
    v51 = *(uint32_u *)&g_1499f9b34;
    if (v51 != *(uint32_u *)&g_1499f9b30) {
        v52 = v51;
        v53 = *(ptr_u *)&g_1499f9b38;
    } else {
        v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
        v53 = (void *)sub_144d9c140(4, (uint64_t)v54 << 2);
        v55 = *(uint32_u *)&g_1499f9b34;
        if (v55 != 0) {
            memcpy(v53, *(uint64_u *)&g_1499f9b38, (uint64_t)v55 << 2);
        }
        v56 = *(uint64_u *)&g_1499f9b38;
        if (v56 != 0) {
            sub_144d9c130(v56);
        }
        *(ptr_u *)&g_1499f9b38 = v53;
        *(uint32_u *)&g_1499f9b30 = v54;
        v52 = *(uint32_u *)&g_1499f9b34;
    }
    *(uint32_u *)&g_1499f9b34 = v52 + 1;
    *(uint32_u *)(v53 + ((uint64_t)(uint32_t)v52 << 2)) = 0x8d9c7e3f;
    v57 = *(uint32_u *)&g_1499f9b74;
    if (v57 != *(uint32_u *)&g_1499f9b70) {
        v58 = v57;
        v59 = *(ptr_u *)&g_1499f9b78;
    } else {
        v60 = (v57 > 1 ? v57 >> 1 : 1) + v57;
        v59 = (void *)sub_144d9c140(4, (uint64_t)v60 << 2);
        v61 = *(uint32_u *)&g_1499f9b74;
        if (v61 != 0) {
            memcpy(v59, *(uint64_u *)&g_1499f9b78, (uint64_t)v61 << 2);
        }
        v62 = *(uint64_u *)&g_1499f9b78;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
        *(ptr_u *)&g_1499f9b78 = v59;
        *(uint32_u *)&g_1499f9b70 = v60;
        v58 = *(uint32_u *)&g_1499f9b74;
    }
    *(uint32_u *)&g_1499f9b74 = v58 + 1;
    *(uint32_u *)(v59 + ((uint64_t)(uint32_t)v58 << 2)) = 0x5b5d91fd;
    v63 = *(uint32_u *)&g_1499f9b94;
    if (v63 != *(uint32_u *)&g_1499f9b90) {
        v64 = v63;
        v65 = *(ptr_u *)&g_1499f9b98;
    } else {
        v66 = (v63 > 1 ? v63 >> 1 : 1) + v63;
        v65 = (void *)sub_144d9c140(4, (uint64_t)v66 << 2);
        v67 = *(uint32_u *)&g_1499f9b94;
        if (v67 != 0) {
            memcpy(v65, *(uint64_u *)&g_1499f9b98, (uint64_t)v67 << 2);
        }
        v68 = *(uint64_u *)&g_1499f9b98;
        if (v68 != 0) {
            sub_144d9c130(v68);
        }
        *(ptr_u *)&g_1499f9b98 = v65;
        *(uint32_u *)&g_1499f9b90 = v66;
        v64 = *(uint32_u *)&g_1499f9b94;
    }
    *(uint32_u *)&g_1499f9b94 = v64 + 1;
    *(uint32_u *)(v65 + ((uint64_t)(uint32_t)v64 << 2)) = 0x31ffe8bb;
    v69 = *(uint32_u *)&g_1499f9bb4;
    if (v69 != *(uint32_u *)&g_1499f9bb0) {
        v70 = v69;
        v71 = *(ptr_u *)&g_1499f9bb8;
    } else {
        v72 = (v69 > 1 ? v69 >> 1 : 1) + v69;
        v71 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
        v73 = *(uint32_u *)&g_1499f9bb4;
        if (v73 != 0) {
            memcpy(v71, *(uint64_u *)&g_1499f9bb8, (uint64_t)v73 << 2);
        }
        v74 = *(uint64_u *)&g_1499f9bb8;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
        *(ptr_u *)&g_1499f9bb8 = v71;
        *(uint32_u *)&g_1499f9bb0 = v72;
        v70 = *(uint32_u *)&g_1499f9bb4;
    }
    *(uint32_u *)&g_1499f9bb4 = v70 + 1;
    *(uint32_u *)(v71 + ((uint64_t)(uint32_t)v70 << 2)) = 0xf645cfc;
    v75 = *(uint32_u *)&g_1499f9bd4;
    if (v75 != *(uint32_u *)&g_1499f9bd0) {
        v76 = v75;
        v77 = *(ptr_u *)&g_1499f9bd8;
    } else {
        v78 = (v75 > 1 ? v75 >> 1 : 1) + v75;
        v77 = (void *)sub_144d9c140(4, (uint64_t)v78 << 2);
        v79 = *(uint32_u *)&g_1499f9bd4;
        if (v79 != 0) {
            memcpy(v77, *(uint64_u *)&g_1499f9bd8, (uint64_t)v79 << 2);
        }
        v80 = *(uint64_u *)&g_1499f9bd8;
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
        *(ptr_u *)&g_1499f9bd8 = v77;
        *(uint32_u *)&g_1499f9bd0 = v78;
        v76 = *(uint32_u *)&g_1499f9bd4;
    }
    *(uint32_u *)&g_1499f9bd4 = v76 + 1;
    *(uint32_u *)(v77 + ((uint64_t)(uint32_t)v76 << 2)) = 0x7d6b4cd6;
    v81 = *(uint32_u *)&g_1499f9bf4;
    if (v81 != *(uint32_u *)&g_1499f9bf0) {
        v82 = v81;
        v83 = *(ptr_u *)&g_1499f9bf8;
    } else {
        v84 = (v81 > 1 ? v81 >> 1 : 1) + v81;
        v83 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
        v85 = *(uint32_u *)&g_1499f9bf4;
        if (v85 != 0) {
            memcpy(v83, *(uint64_u *)&g_1499f9bf8, (uint64_t)v85 << 2);
        }
        v86 = *(uint64_u *)&g_1499f9bf8;
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
        *(ptr_u *)&g_1499f9bf8 = v83;
        *(uint32_u *)&g_1499f9bf0 = v84;
        v82 = *(uint32_u *)&g_1499f9bf4;
    }
    *(uint32_u *)&g_1499f9bf4 = v82 + 1;
    *(uint32_u *)(v83 + ((uint64_t)(uint32_t)v82 << 2)) = 0x2a88135b;
    sub_145ded4e0(0, 0x461e92af);
    sub_145ded4e0(1, 0xf48be66a);
    sub_145ded4e0(2, 0xf48be66a);
    sub_145ded4e0(5, 0x553ab4d2);
    sub_145ded4e0(3, 0x35369828);
    sub_145ded4e0(4, 0xdd245b9c);
    sub_145ded4e0(6, 0x5b5d91fd);
    sub_145ded4e0(7, 0x31ffe8bb);
    sub_145ded4e0(8, 0xf645cfc);
    sub_145ded4e0(9, 0x7d6b4cd6);
    sub_145ded4e0(10, 0xdf4b67eb);
    v87 = (struct class_1461ddc20 *)sub_14592d210(0xf48be66a, sub_141f71410, 12, (uint8_t)*(uint32_u *)(*(uint64_u *)&g_1499fa5c8 + 12));
    v88 = *(ptr_u *)&g_1499fc250;
    *(ptr_u *)&g_149fd6818 = v87;
    *(uint64_u *)&g_1499f9c10 = sub_14592d210(0xcadd9676, sub_1420b23f0, 7, (uint8_t)v88->f0xc_32);
    return;
}
