#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a49250.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/audio/awarenessDotVisible.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_146319ae0__vf8(uint64_t a1, struct s_142a49250_1 *a2)
{
    uint32_t v1;
    struct s_141a4d0e0_0 *v2;
    struct class_1463164b0 *v3;
    struct class_1463164e0 *v4;
    struct class_1463164e0 *v5;
    struct class_1463164e0 *v6;
    struct class_1463164e0 *v7;
    struct class_1463164e0 *v8;
    struct class_1463164e0 *v9;
    struct class_1463164e0 *v10;
    struct class_1463164e0 *v11;
    struct class_1463164e0 *v12;
    struct class_1463164e0 *v13;
    struct class_1463164e0 *v14;
    struct class_1463164e0 *v15;
    struct class_1463164e0 *v16;
    struct class_1463164e0 *v17;
    struct class_1463164e0 *v18;
    struct s_141a4d070_0 *v19;
    struct class_1463164b0 *v20;
    struct class_1463164e0 *v21;
    struct class_1463164e0 *v22;
    struct class_1463164e0 *v23;
    struct class_1463164e0 *v24;
    struct class_1463164e0 *v25;
    struct class_1463164e0 *v26;
    struct class_1463164e0 *v27;
    struct class_1463164e0 *v28;
    struct class_1463164e0 *v29;
    struct class_1463164e0 *v30;
    struct class_1463164e0 *v31;
    struct class_1463164e0 *v32;
    struct class_1463164e0 *v33;
    struct class_1463164e0 *v34;
    struct class_1463164e0 *v35;
    struct s_141a4d070_0 *v36;
    struct class_1463164b0 *v37;
    struct class_1463164e0 *v38;
    struct class_1463164e0 *v39;
    struct class_1463164e0 *v40;
    struct class_1463164e0 *v41;
    struct class_1463164e0 *v42;
    struct class_1463164e0 *v43;
    struct class_1463164e0 *v44;
    struct class_1463164e0 *v45;
    struct class_1463164e0 *v46;
    struct class_1463164e0 *v47;
    struct class_1463164e0 *v48;
    struct class_1463164e0 *v49;
    struct class_1463164e0 *v50;
    struct class_1463164e0 *v51;
    struct class_1463164e0 *v52;

    v1 = a2->f0x140_32;
    v2 = *(ptr_u *)&g_147bc7e60;
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = (void *)&g_1463164b0;
        v3->f0x10_16 = 6;
    }
    sub_141a4d0e0(v2, v3);
    v4 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = (void *)&g_1463164e0;
        v4->f0x10_32 = 0x1010000;
    }
    sub_141a4d0e0(v2, v4);
    v5 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = (void *)&g_1463164e0;
        v5->f0x10_32 = 0x1010001;
    }
    sub_141a4d0e0(v2, v5);
    v6 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v6 != NULL) {
        v6->f0x8_32 = v1;
        v6->vt = (void *)&g_1463164e0;
        v6->f0x10_32 = 0x1010002;
    }
    sub_141a4d0e0(v2, v6);
    v7 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v7 != NULL) {
        v7->f0x8_32 = v1;
        v7->vt = (void *)&g_1463164e0;
        v7->f0x10_32 = 0x1010003;
    }
    sub_141a4d0e0(v2, v7);
    v8 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v8 != NULL) {
        v8->f0x8_32 = v1;
        v8->vt = (void *)&g_1463164e0;
        v8->f0x10_32 = 0x1010004;
    }
    sub_141a4d0e0(v2, v8);
    v9 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v9 != NULL) {
        v9->f0x8_32 = v1;
        v9->vt = (void *)&g_1463164e0;
        v9->f0x10_32 = 0x1010005;
    }
    sub_141a4d0e0(v2, v9);
    v10 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x8_32 = v1;
        v10->vt = (void *)&g_1463164e0;
        v10->f0x10_32 = 0x1010006;
    }
    sub_141a4d0e0(v2, v10);
    v11 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v11 != NULL) {
        v11->f0x8_32 = v1;
        v11->vt = (void *)&g_1463164e0;
        v11->f0x10_32 = 0x1010007;
    }
    sub_141a4d0e0(v2, v11);
    v12 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v12 != NULL) {
        v12->f0x8_32 = v1;
        v12->vt = (void *)&g_1463164e0;
        v12->f0x10_32 = 0x1010008;
    }
    sub_141a4d0e0(v2, v12);
    v13 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v13 != NULL) {
        v13->f0x8_32 = v1;
        v13->vt = (void *)&g_1463164e0;
        v13->f0x10_32 = 0x1010009;
    }
    sub_141a4d0e0(v2, v13);
    v14 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v14 != NULL) {
        v14->f0x8_32 = v1;
        v14->vt = (void *)&g_1463164e0;
        v14->f0x10_32 = 0x101000a;
    }
    sub_141a4d0e0(v2, v14);
    v15 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v15 != NULL) {
        v15->f0x8_32 = v1;
        v15->vt = (void *)&g_1463164e0;
        v15->f0x10_32 = 0x101000b;
    }
    sub_141a4d0e0(v2, v15);
    v16 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v16 != NULL) {
        v16->f0x8_32 = v1;
        v16->vt = (void *)&g_1463164e0;
        v16->f0x10_32 = 0x101000c;
    }
    sub_141a4d0e0(v2, v16);
    v17 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v17 != NULL) {
        v17->f0x8_32 = v1;
        v17->vt = (void *)&g_1463164e0;
        v17->f0x10_32 = 0x101000d;
    }
    sub_141a4d0e0(v2, v17);
    v18 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v18 != NULL) {
        v18->f0x8_32 = v1;
        v18->vt = (void *)&g_1463164e0;
        v18->f0x10_32 = 0x101000e;
    }
    sub_141a4d0e0(v2, v18);
    v19 = *(ptr_u *)&g_147bc7e58;
    v20 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v20 != NULL) {
        v20->f0x8_32 = v1;
        v20->vt = (void *)&g_1463164b0;
        v20->f0x10_16 = 6;
    }
    sub_141a4d070(v19, v20);
    v21 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v21 != NULL) {
        v21->f0x8_32 = v1;
        v21->vt = (void *)&g_1463164e0;
        v21->f0x10_32 = 0x1010000;
    }
    sub_141a4d070(v19, v21);
    v22 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v22 != NULL) {
        v22->f0x8_32 = v1;
        v22->vt = (void *)&g_1463164e0;
        v22->f0x10_32 = 0x1010001;
    }
    sub_141a4d070(v19, v22);
    v23 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v23 != NULL) {
        v23->f0x8_32 = v1;
        v23->vt = (void *)&g_1463164e0;
        v23->f0x10_32 = 0x1010002;
    }
    sub_141a4d070(v19, v23);
    v24 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v24 != NULL) {
        v24->f0x8_32 = v1;
        v24->vt = (void *)&g_1463164e0;
        v24->f0x10_32 = 0x1010003;
    }
    sub_141a4d070(v19, v24);
    v25 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v25 != NULL) {
        v25->f0x8_32 = v1;
        v25->vt = (void *)&g_1463164e0;
        v25->f0x10_32 = 0x1010004;
    }
    sub_141a4d070(v19, v25);
    v26 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v26 != NULL) {
        v26->f0x8_32 = v1;
        v26->vt = (void *)&g_1463164e0;
        v26->f0x10_32 = 0x1010005;
    }
    sub_141a4d070(v19, v26);
    v27 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v27 != NULL) {
        v27->f0x8_32 = v1;
        v27->vt = (void *)&g_1463164e0;
        v27->f0x10_32 = 0x1010006;
    }
    sub_141a4d070(v19, v27);
    v28 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v28 != NULL) {
        v28->f0x8_32 = v1;
        v28->vt = (void *)&g_1463164e0;
        v28->f0x10_32 = 0x1010007;
    }
    sub_141a4d070(v19, v28);
    v29 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v29 != NULL) {
        v29->f0x8_32 = v1;
        v29->vt = (void *)&g_1463164e0;
        v29->f0x10_32 = 0x1010008;
    }
    sub_141a4d070(v19, v29);
    v30 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v30 != NULL) {
        v30->f0x8_32 = v1;
        v30->vt = (void *)&g_1463164e0;
        v30->f0x10_32 = 0x1010009;
    }
    sub_141a4d070(v19, v30);
    v31 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v31 != NULL) {
        v31->f0x8_32 = v1;
        v31->vt = (void *)&g_1463164e0;
        v31->f0x10_32 = 0x101000a;
    }
    sub_141a4d070(v19, v31);
    v32 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v32 != NULL) {
        v32->f0x8_32 = v1;
        v32->vt = (void *)&g_1463164e0;
        v32->f0x10_32 = 0x101000b;
    }
    sub_141a4d070(v19, v32);
    v33 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v33 != NULL) {
        v33->f0x8_32 = v1;
        v33->vt = (void *)&g_1463164e0;
        v33->f0x10_32 = 0x101000c;
    }
    sub_141a4d070(v19, v33);
    v34 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v34 != NULL) {
        v34->f0x8_32 = v1;
        v34->vt = (void *)&g_1463164e0;
        v34->f0x10_32 = 0x101000d;
    }
    sub_141a4d070(v19, v34);
    v35 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v35 != NULL) {
        v35->f0x8_32 = v1;
        v35->vt = (void *)&g_1463164e0;
        v35->f0x10_32 = 0x101000e;
    }
    sub_141a4d070(v19, v35);
    v36 = *(ptr_u *)&g_147bc7e68;
    v37 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v37 != NULL) {
        v37->f0x8_32 = v1;
        v37->vt = (void *)&g_1463164b0;
        v37->f0x10_16 = 6;
    }
    sub_141a4d070(v36, v37);
    v38 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v38 != NULL) {
        v38->f0x8_32 = v1;
        v38->vt = (void *)&g_1463164e0;
        v38->f0x10_32 = 0x1010000;
    }
    sub_141a4d070(v36, v38);
    v39 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v39 != NULL) {
        v39->f0x8_32 = v1;
        v39->vt = (void *)&g_1463164e0;
        v39->f0x10_32 = 0x1010001;
    }
    sub_141a4d070(v36, v39);
    v40 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v40 != NULL) {
        v40->f0x8_32 = v1;
        v40->vt = (void *)&g_1463164e0;
        v40->f0x10_32 = 0x1010002;
    }
    sub_141a4d070(v36, v40);
    v41 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v41 != NULL) {
        v41->f0x8_32 = v1;
        v41->vt = (void *)&g_1463164e0;
        v41->f0x10_32 = 0x1010003;
    }
    sub_141a4d070(v36, v41);
    v42 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v42 != NULL) {
        v42->f0x8_32 = v1;
        v42->vt = (void *)&g_1463164e0;
        v42->f0x10_32 = 0x1010004;
    }
    sub_141a4d070(v36, v42);
    v43 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v43 != NULL) {
        v43->f0x8_32 = v1;
        v43->vt = (void *)&g_1463164e0;
        v43->f0x10_32 = 0x1010005;
    }
    sub_141a4d070(v36, v43);
    v44 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v44 != NULL) {
        v44->f0x8_32 = v1;
        v44->vt = (void *)&g_1463164e0;
        v44->f0x10_32 = 0x1010006;
    }
    sub_141a4d070(v36, v44);
    v45 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v45 != NULL) {
        v45->f0x8_32 = v1;
        v45->vt = (void *)&g_1463164e0;
        v45->f0x10_32 = 0x1010007;
    }
    sub_141a4d070(v36, v45);
    v46 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v46 != NULL) {
        v46->f0x8_32 = v1;
        v46->vt = (void *)&g_1463164e0;
        v46->f0x10_32 = 0x1010008;
    }
    sub_141a4d070(v36, v46);
    v47 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v47 != NULL) {
        v47->f0x8_32 = v1;
        v47->vt = (void *)&g_1463164e0;
        v47->f0x10_32 = 0x1010009;
    }
    sub_141a4d070(v36, v47);
    v48 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v48 != NULL) {
        v48->f0x8_32 = v1;
        v48->vt = (void *)&g_1463164e0;
        v48->f0x10_32 = 0x101000a;
    }
    sub_141a4d070(v36, v48);
    v49 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v49 != NULL) {
        v49->f0x8_32 = v1;
        v49->vt = (void *)&g_1463164e0;
        v49->f0x10_32 = 0x101000b;
    }
    sub_141a4d070(v36, v49);
    v50 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v50 != NULL) {
        v50->f0x8_32 = v1;
        v50->vt = (void *)&g_1463164e0;
        v50->f0x10_32 = 0x101000c;
    }
    sub_141a4d070(v36, v50);
    v51 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v51 != NULL) {
        v51->f0x8_32 = v1;
        v51->vt = (void *)&g_1463164e0;
        v51->f0x10_32 = 0x101000d;
    }
    sub_141a4d070(v36, v51);
    v52 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v52 != NULL) {
        v52->f0x8_32 = v1;
        v52->vt = (void *)&g_1463164e0;
        v52->f0x10_32 = 0x101000e;
    }
    return sub_141a4d070(v36, v52);
}
