#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/network/network_1452d2330.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146523ca0 *class_146523ca0::deleting_dtor(uint32_t a2)
{
    struct s_145af5090_32 *v1;

    sub_145af50e0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145af50e0(struct class_146523ca0 *a1)
{
    void *v1, *v2, *v3, *v4;
    struct class_14633d7c0 *v5;
    uint32_t v6, v7, v9, v10, v12, v13;
    struct s_145af50e0_32 *v8;
    struct s_145af50e0_33 *v11;

    v1 = (void *)a1->f0x7d8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = ((char *)((void *)a1)) + 2272;
    a1->f0x7d8_64 = 0;
    sub_144e710b0(((struct s_1400cb5a0_34 *)(v2)));
    sub_144e510e0(((struct class_1463708a0 *)(v2)));
    sub_141979c70(((char *)((void *)a1)) + 2112);
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2000)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1976)));
    v3 = ((char *)((void *)a1)) + 1904;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1956)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1952)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1928)));
    sub_1452d2330(((struct s_1452d2330_0 *)(v3)));
    v4 = ((char *)((void *)a1)) + 1832;
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1884)));
    sub_144ea5460(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1880)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1856)));
    sub_1452d2330(((struct s_1452d2330_0 *)(v4)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1808)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1784)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1760)));
    sub_1452d2330(((struct s_1452d2330_0 *)(((char *)((void *)a1)) + 1736)));
    v5 = (struct class_14633d7c0 *)a1->f0x6c0_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            v5->vt->vf1(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                v5->vt->vf2(v5);
            }
        }
    }
    v8 = (struct s_145af50e0_32 *)a1->f0x4a0_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    v11 = (struct s_145af50e0_33 *)a1->f0x490_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            VCALL(v11, 1)(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 2)(v11);
            }
        }
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1136)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1112)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1088)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1064)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1040)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1016)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 992)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 968)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 944)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 920)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 896)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 872)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 848)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 824)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 800)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 776)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 752)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 728)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 704)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 680)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 656)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 632)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 608)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 584)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
