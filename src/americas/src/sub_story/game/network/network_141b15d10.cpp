#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1417fe1c0.h"
#include "americas/src/sub_story/game/network/network_1417fe2a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fe10.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"
#include "americas/src/sub_story/game/network/network_1457c6570.h"
#include "americas/src/sub_story/game/text/text_1458b53d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ab530.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad07e0.h"
#include "americas/src/sub_story/game/scene/scene_145bbcfd0.h"
#include "americas/src/sub_story/game/text/text_145de0ad0.h"

void sub_141b15d10(struct s_141b15d10_0 *a1, uint64_t a2)
{
    struct class_14663bde0 *v1;
    struct class_14658fc90 *v2;
    struct class_1466364d0 *v3, *v8, *v11, *v16;
    struct class_14663bde0 *v4;
    struct class_14658fcb0 *v5;
    struct class_14663bde0 *v6;
    struct class_146635e80 *v7;
    struct class_14663bde0 *v9;
    struct class_146634c20 *v10;
    void *v12, *v19;
    struct s_14503e5b0_0 *v13;
    struct class_14663bde0 *v14;
    struct class_146568690 *v15;
    struct class_14663bde0 *v17;
    struct class_14658fcc0 *v18;
    uint64_t local_48;
    uint64_t local_40;

    if ((uint32_t)a2 != 2) {
        VCALL(a1, 5)(a1, a2); return;
    }
    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct class_14658fc90 *)v1->vt->vf10__purecall(v1, 24, 0);
    v2->f0x8_32 = 1;
    v2->f0x10_32 = 12;
    v2->vt = ((struct class_14658fc90_vtbl *)((void *)&g_14658fc90));
    v3 = (struct class_1466364d0 *)sub_144f97130(32);
    if (v3 != NULL) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5 = (struct class_14658fcb0 *)v4->vt->vf10__purecall(v4, 24, 0);
        v5->f0x8_32 = 1;
        v5->f0x10_32 = 29;
        v5->vt = ((struct class_14658fcb0_vtbl *)((void *)&g_14658fcb0));
        local_40 = (uint64_t)v5;
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
        local_48 = (uint64_t)v2;
        ((struct class_1466364d0 *)(v3))->ctor(&local_48, &local_40);
        a1->f0x88_64 = (uint64_t)v3;
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    } else {
        a1->f0x88_64 = 0;
    }
    v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v7 = (struct class_146635e80 *)v6->vt->vf10__purecall(v6, 56, 0);
    ((struct class_146635e80 *)(v7))->ctor();
    v8 = (struct class_1466364d0 *)a1->f0x88_64;
    v8->vt->vf2(v8, 15, v7);
    v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10 = (struct class_146634c20 *)v9->vt->vf10__purecall(v9, 24, 0);
    ((struct class_146634c20 *)(v10))->ctor();
    v11 = (struct class_1466364d0 *)a1->f0x88_64;
    v11->vt->vf2(v11, 41, v10);
    v12 = (void *)sub_14552d1f0(a1, 0);
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct s_14503e5b0_0 *)VCALL(v12, 37)(v12);
    }
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15 = (struct class_146568690 *)v14->vt->vf10__purecall(v14, 32, 0);
    ((struct class_146568690 *)(v15))->ctor(v13);
    v16 = (struct class_1466364d0 *)a1->f0x88_64;
    v16->vt->vf2(v16, 14, v15);
    sub_145de0ad0(a1, ((struct class_1466364d0 *)(a1->f0x88_64)));
    v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v18 = (struct class_14658fcc0 *)v17->vt->vf10__purecall(v17, 136, 0);
    v18->f0x8_32 = 1;
    v18->f0x10_32 = 6;
    v18->vt = ((struct class_14658fcc0_vtbl *)((void *)&g_14658fcc0));
    *(v256_u *)&v18->f0x48_64 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v18)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v18)) + 88) = v256(0, 0, 0, 0);
    v18->f0x80_64 = 0xa41b97a2992cdd;
    v18->f0x18_64 = 0;
    v19 = ((char *)((void *)v18)) + 64;
    v18->f0x20_64 = (uint64_t)sub_1417fe2a0;
    v18->f0x48_64 = (uint64_t)sub_1457c6570;
    sub_144037bb0(v18, 0xa2992cdd, ((struct s_1417fe1c0_33 *)(((char *)((void *)v18)) + 24)));
    sub_144037bb0(v18, v18->f0x84_32, ((struct s_1417fe1c0_33 *)(v19)));
    sub_145a7e8e0(((char *)((void *)a1)) + 144, ((struct class_146639ac0 *)(v18)));
    sub_14503e5c0(((struct class_146568df0 *)(v15)));
    sub_14503e5c0(((struct class_146568df0 *)(v10)));
    sub_14503e5c0(((struct class_146568df0 *)(v7)));
    sub_14503e5c0(((struct class_146568df0 *)(v2)));
    VCALL(a1, 5)(a1, 2);
    sub_141d07e50(((struct s_141d07e50_0 *)(a1))); return;
}
