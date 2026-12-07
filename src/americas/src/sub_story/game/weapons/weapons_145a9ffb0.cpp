#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9ffb0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/weapons/weapons_140d9bc20.h"
#include "americas/src/sub_story/game/weapons/weapons_1412ff120.h"
#include "americas/src/sub_story/game/peds/peds_1412ffd80.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"
#include "americas/src/sub_story/game/audio/audio_1419a1760.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1ba40.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/audio/audio_1458b8610.h"

struct class_1465bad40 *class_1465bad40::deleting_dtor(uint32_t a2)
{
    struct s_145a9ffb0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e38458));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465bad40::dtor()
{
    struct s_145aa0000_32 *v1, *v3, *v5, *v7;
    void *v2, *v4, *v6, *v8;
    struct s_145aa0000_34 *v9;
    uint32_t v10, v11, v13, v14, v16, v17;
    struct s_145aa0000_35 *v12;
    struct s_145aa0000_36 *v15;
    uint64_t local_18;

    this->vt = ((struct class_1465bad40_vtbl *)((void *)&g_1465bad40));
    v1 = (struct s_145aa0000_32 *)this->f0x58_64;
    if (v1 != NULL) {
        sub_141484fb0(v1->f0x1dc_32, ((void *)(v1->f0x1e0_64)), &local_18, 108);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2, ((char *)((void *)this)) + 144);
        }
        if (*(uint8_t *)(this->f0x48_64 + 152) == 1) {
            v3 = (struct s_145aa0000_32 *)this->f0x58_64;
            sub_141484fb0(v3->f0x1dc_32, ((void *)(v3->f0x1e0_64)), &local_18, 75);
            v4 = (void *)local_18;
            if (v4 != NULL) {
                VCALL(v4, 4)(v4, ((char *)((void *)this)) + 256);
            }
            v5 = (struct s_145aa0000_32 *)this->f0x58_64;
            sub_141484fb0(v5->f0x1dc_32, ((void *)(v5->f0x1e0_64)), &local_18, 82);
            v6 = (void *)local_18;
            if (v6 != NULL) {
                VCALL(v6, 4)(v6, ((char *)((void *)this)) + 288);
            }
            v7 = (struct s_145aa0000_32 *)this->f0x58_64;
            sub_141484fb0(v7->f0x1dc_32, ((void *)(v7->f0x1e0_64)), &local_18, 105);
            v8 = (void *)local_18;
            if (v8 != NULL) {
                VCALL(v8, 4)(v8, ((char *)((void *)this)) + 320);
            }
        }
    }
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 440)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 456)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)this)) + 472)));
    v9 = (struct s_145aa0000_34 *)this->f0x1e0_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        }
    }
    v12 = (struct s_145aa0000_35 *)this->f0x1d0_64;
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = (struct s_145aa0000_36 *)this->f0x1c0_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 320)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 288)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 256)))->dtor();
    ((struct class_1466412a0 *)((struct class_1466412a0 *)((uint64_t)this + 144)))->dtor();
    ((struct class_1465bf760 *)((struct class_1465bf760 *)this))->deleting_dtor(); return;
}
