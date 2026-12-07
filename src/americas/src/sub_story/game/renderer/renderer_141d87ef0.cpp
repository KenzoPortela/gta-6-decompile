#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d87ef0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008fe30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401cd9e0.h"
#include "americas/src/sub_story/game/physics/physics_1401d94a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9510.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9550.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2380.h"
#include "americas/src/sub_story/game/system/system_14048d6b0.h"
#include "americas/src/sub_story/game/task/ai_1406291b0.h"
#include "americas/src/sub_story/game/audio/audio_140633750.h"
#include "americas/src/sub_story/game/physics/physics_140655590.h"
#include "americas/src/sub_story/game/renderer/renderer_1406749c0.h"
#include "americas/src/sub_story/game/animation/animation_1408dfb60.h"
#include "americas/src/sub_story/game/renderer/renderer_140938790.h"
#include "americas/src/sub_story/game/camera/camera_14093cd10.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e4b120.h"
#include "americas/src/sub_story/game/task/ai_1412f47b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa4450.h"
#include "americas/src/sub_story/game/weapons/weapons_141d18500.h"
#include "americas/src/sub_story/game/network/network_141dffee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb7960.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/renderer/renderer_143298670.h"
#include "americas/src/sub_story/game/renderer/renderer_14329ae80.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145766970.h"
#include "americas/src/sub_story/game/renderer/renderer_145b02ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b66570.h"
#include "americas/src/sub_story/game/renderer/renderer_145c0c5f0.h"
#include "americas/src/sub_story/game/audio/audio_145c11140.h"
#include "americas/src/sub_story/game/task/ai_145c560e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c6ce20.h"
#include "americas/src/sub_story/game/renderer/renderer_145d436c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d43ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44230.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44840.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44880.h"
#include "americas/src/sub_story/game/renderer/renderer_145d448f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44c30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44c70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44d60.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44e90.h"
#include "americas/src/sub_story/game/renderer/renderer_145d44ed0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45090.h"
#include "americas/src/sub_story/game/renderer/renderer_145d450c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d450f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d45130.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb67d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb79c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb79d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed7ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed8030.h"

void sub_141d87ef0(void)
{
    uint64_t v1, v2, v14, v17, v66;
    struct s_141dffee0_0 *v3;
    struct class_1463ddef0 *v4;
    struct class_1463de710 *v5;
    struct class_1463dec00 *v6;
    struct class_1463dde30 *v7;
    struct s_141dffee0_0 *v8;
    struct class_1463dea90 *v9;
    struct s_141dffee0_0 *v10;
    struct s_141dffee0_0 *v11;
    struct class_1463de5b0 *v12;
    struct class_1463de7c0 *v13, *v15;
    struct class_1463de7c0 *v16, *v18;
    struct class_1463de870 *v19;
    struct class_1463de210 *v20;
    struct s_141dffee0_0 *v21;
    struct class_1463dda90 *v22;
    struct s_141dffee0_0 *v23;
    struct s_141dffee0_0 *v24;
    struct class_1463deb50 *v25;
    struct class_1463ddd70 *v26;
    struct s_141dffee0_0 *v27;
    struct s_145c6ce20_0 *v28;
    struct class_1463ddb40 *v29;
    struct s_141dffee0_0 *v30;
    struct s_141dffee0_0 *v31;
    struct class_1463ddcc0 *v32;
    struct class_1463ded60 *v33;
    struct s_141dffee0_0 *v34;
    struct class_1463de130 *v35;
    struct class_1463de130 *v36;
    struct class_1463de130 *v37;
    struct class_1463de130 *v38;
    struct class_1463de130 *v39;
    struct class_1463de130 *v40;
    struct class_1463de130 *v41;
    struct class_1463de130 *v42;
    struct class_1463de130 *v43;
    struct class_1463de130 *v44;
    struct class_1463de130 *v45;
    struct class_1463de130 *v46;
    struct class_1463de130 *v47;
    struct class_1463de130 *v48;
    struct class_1463de130 *v49;
    struct class_1463de130 *v50;
    struct class_1463dd9c0 *v51;
    struct s_141dffee0_0 *v52;
    struct class_1463dd8d0 *v53;
    struct class_1463decb0 *v54;
    struct s_141dffee0_0 *v55;
    struct s_141dffee0_0 *v56;
    struct class_1463de5b0 *v57;
    struct s_141dffee0_0 *v58;
    struct class_1463de370 *v59;
    struct s_141dffee0_0 *v60;
    struct class_1463de430 *v61;
    struct class_1463ddfb0 *v62;
    struct s_141dffee0_0 *v63;
    struct class_1463ddc10 *v64;
    struct s_141dffee0_0 *v65;
    struct class_1463de920 *v67;
    struct class_1463de070 *v68;
    struct s_141dffee0_0 *v69;
    struct class_1463de2c0 *v70;
    struct class_1463de660 *v71;
    struct s_141dffee0_0 *v72;
    struct s_141dffee0_0 *v73;
    struct class_1463de9e0 *v74;
    uint8_t local_40[20];

    if (*(uint64_u *)&g_14a02cf00 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_14a94d9f8;
    v2 = *(uint64_u *)&g_14a94d9f0;
    v3 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v4 = (struct class_1463ddef0 *)sub_144f97130(4640);
    ((struct class_1463ddef0 *)(v4))->ctor(v2);
    sub_141dffee0(v3, ((struct class_1463dd760 *)(v4)));
    v5 = (struct class_1463de710 *)sub_144f97130(3760);
    ((struct class_1463de710 *)(v5))->ctor();
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v5)));
    v6 = (struct class_1463dec00 *)sub_144f97130(1936);
    ((struct class_1463dec00 *)(v6))->ctor(v2);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v6)));
    v7 = (struct class_1463dde30 *)sub_144f97130(0x8fd0);
    ((struct class_1463dde30 *)(v7))->ctor(v2);
    v8 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14856f160 = v7;
    sub_141dffee0(v8, ((struct class_1463dd760 *)(v7)));
    v9 = (struct class_1463dea90 *)sub_144f97130(7504);
    ((struct class_1463dea90 *)(v9))->ctor(v2);
    v10 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_1487a01a0 = v9;
    sub_141dffee0(v10, ((struct class_1463dd760 *)(v9)));
    v11 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v12 = (struct class_1463de5b0 *)sub_144f97130(1920);
    ((struct class_1463de5b0 *)(v12))->ctor(v2, 0);
    sub_141dffee0(v11, ((struct class_1463dd760 *)(v12)));
    v13 = (struct class_1463de7c0 *)sub_144f97130(3776);
    if (v13 != NULL) {
        ((struct class_1463de7c0 *)(v13))->ctor();
        v14 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v15 = v13;
    } else {
        v14 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        v15 = NULL;
    }
    sub_145eb75d0(v14, v15);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v13)));
    v16 = (struct class_1463de7c0 *)sub_144f97130(3776);
    if (v16 != NULL) {
        ((struct class_1463de7c0 *)(v16))->ctor();
        v17 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        v18 = v16;
    } else {
        v17 = (__clobbered_rcx & 0xffffffffffffff00) | 2;
        v18 = NULL;
    }
    sub_145eb75d0(v17, v18);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v16)));
    v19 = (struct class_1463de870 *)sub_144f97130(1920);
    ((struct class_1463de870 *)(v19))->ctor();
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v19)));
    v20 = (struct class_1463de210 *)sub_144f97130(3760);
    ((struct class_1463de210 *)(v20))->ctor(v2);
    v21 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14855f4f0 = v20;
    sub_141dffee0(v21, ((struct class_1463dd760 *)(v20)));
    v22 = (struct class_1463dda90 *)sub_144f97130(3760);
    ((struct class_1463dda90 *)(v22))->ctor(v2);
    v23 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_1485644b0 = v22;
    sub_141dffee0(v23, ((struct class_1463dd760 *)(v22)));
    v24 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v25 = (struct class_1463deb50 *)sub_144f97130(1920);
    ((struct class_1463deb50 *)(v25))->ctor(v2);
    sub_141dffee0(v24, ((struct class_1463dd760 *)(v25)));
    *(uint8_t *)local_40 = 0;
    *(ptr_u *)&local_40[8] = ((ptr_u)("raincollision"));
    *(uint32_u *)&local_40[16] = 41;
    v26 = (struct class_1463ddd70 *)sub_144f97130(3936);
    ((struct class_1463ddd70 *)(v26))->ctor(v2, ((struct s_140001830_35 *)(local_40)));
    v27 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_148012a50 = v26;
    sub_141dffee0(v27, ((struct class_1463dd760 *)(v26)));
    v28 = ((struct s_145c6ce20_0 *)(*(ptr_u *)&g_148012a50));
    sub_145ed8030(((struct class_1463ddd70 *)(v28)));
    sub_145c6ce20(((struct class_1463ddd70 *)(v28)));
    sub_145c11140(v2);
    v29 = (struct class_1463ddb40 *)sub_144f97130(0x73c0);
    ((struct class_1463ddb40 *)(v29))->ctor(v2);
    v30 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14a02cf00 = v29;
    sub_141dffee0(v30, ((struct class_1463dd760 *)(v29)));
    v31 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v32 = (struct class_1463ddcc0 *)sub_144f97130(3760);
    ((struct class_1463ddcc0 *)(v32))->ctor(v2);
    sub_141dffee0(v31, ((struct class_1463dd760 *)(v32)));
    v33 = (struct class_1463ded60 *)sub_144f97130(3760);
    ((struct class_1463ded60 *)(v33))->ctor(v2);
    v34 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14855f4f8 = v33;
    sub_141dffee0(v34, ((struct class_1463dd760 *)(v33)));
    v35 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v35))->ctor(v2, 0);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v35)));
    v36 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v36))->ctor(v2, 1);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v36)));
    v37 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v37))->ctor(v2, 2);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v37)));
    v38 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v38))->ctor(v2, 3);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v38)));
    v39 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v39))->ctor(v2, 4);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v39)));
    v40 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v40))->ctor(v2, 5);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v40)));
    v41 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v41))->ctor(v2, 6);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v41)));
    v42 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v42))->ctor(v2, 7);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v42)));
    v43 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v43))->ctor(v2, 8);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v43)));
    v44 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v44))->ctor(v2, 9);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v44)));
    v45 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v45))->ctor(v2, 10);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v45)));
    v46 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v46))->ctor(v2, 11);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v46)));
    v47 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v47))->ctor(v2, 12);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v47)));
    v48 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v48))->ctor(v2, 13);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v48)));
    v49 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v49))->ctor(v2, 14);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v49)));
    v50 = (struct class_1463de130 *)sub_144f97130(6080);
    ((struct class_1463de130 *)(v50))->ctor(v2, 15);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v50)));
    v51 = (struct class_1463dd9c0 *)sub_144f97130(0x4a20);
    ((struct class_1463dd9c0 *)(v51))->ctor(v2);
    v52 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_148012a48 = v51;
    sub_141dffee0(v52, ((struct class_1463dd760 *)(v51)));
    v53 = (struct class_1463dd8d0 *)sub_144f97130(3808);
    ((struct class_1463dd8d0 *)(v53))->ctor(v2);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v53)));
    v54 = (struct class_1463decb0 *)sub_144f97130(3776);
    ((struct class_1463decb0 *)(v54))->ctor(v2);
    v55 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_148012a68 = v54;
    sub_141dffee0(v55, ((struct class_1463dd760 *)(v54)));
    v56 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v57 = (struct class_1463de5b0 *)sub_144f97130(1920);
    ((struct class_1463de5b0 *)(v57))->ctor(v2, 1);
    sub_141dffee0(v56, ((struct class_1463dd760 *)(v57)));
    v58 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v59 = (struct class_1463de370 *)sub_144f97130(0x37b0);
    ((struct class_1463de370 *)(v59))->ctor(v2);
    sub_141dffee0(v58, ((struct class_1463dd760 *)(v59)));
    v60 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v61 = (struct class_1463de430 *)sub_144f97130(1968);
    ((struct class_1463de430 *)(v61))->ctor(v2);
    sub_141dffee0(v60, ((struct class_1463dd760 *)(v61)));
    v62 = (struct class_1463ddfb0 *)sub_144f97130(0x9960);
    ((struct class_1463ddfb0 *)(v62))->ctor(v2);
    v63 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_148012a58 = v62;
    sub_141dffee0(v63, ((struct class_1463dd760 *)(v62)));
    v64 = (struct class_1463ddc10 *)sub_144f97130(3792);
    ((struct class_1463ddc10 *)(v64))->ctor(v2);
    v65 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_14876a0d0 = v64;
    sub_141dffee0(v65, ((struct class_1463dd760 *)(v64)));
    v66 = *(uint64_u *)&g_14a02cf00;
    *(uint64_u *)(*(uint64_u *)&g_14876a0d0 + 3776) = v66;
    v67 = (struct class_1463de920 *)sub_144f97130(0x2be0);
    ((struct class_1463de920 *)(v67))->ctor(v2, ((struct class_1463ddb40 *)(v66)));
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v67)));
    sub_145eb79d0(v6);
    sub_145eb79c0(v67);
    sub_145ed7ff0(v67, ((struct class_1463ddb40 *)(*(uint64_u *)&g_14a02cf00)));
    v68 = (struct class_1463de070 *)sub_144f97130(3808);
    ((struct class_1463de070 *)(v68))->ctor(v2);
    v69 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_1485f9be8 = v68;
    sub_141dffee0(v69, ((struct class_1463dd760 *)(v68)));
    v70 = (struct class_1463de2c0 *)sub_144f97130(0x2b90);
    ((struct class_1463de2c0 *)(v70))->ctor(v2);
    sub_141dffee0(((struct s_140040120_33 *)(*(uint64_u *)&g_14983c0e0)), ((struct class_1463dd760 *)(v70)));
    v71 = (struct class_1463de660 *)sub_144f97130(5616);
    ((struct class_1463de660 *)(v71))->ctor(v1);
    v72 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    *(ptr_u *)&g_148012a60 = v71;
    sub_141dffee0(v72, ((struct class_1463dd760 *)(v71)));
    v73 = ((struct s_140040120_33 *)(*(ptr_u *)&g_14983c0e0));
    v74 = (struct class_1463de9e0 *)sub_144f97130(3760);
    ((struct class_1463de9e0 *)(v74))->ctor(v1);
    sub_141dffee0(v73, ((struct class_1463dd760 *)(v74)));
    sub_142607b90();
    sub_140938790(3, 0);
    return;
}
