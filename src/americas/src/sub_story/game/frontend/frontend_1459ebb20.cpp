#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ebb20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/system/system_140f23770.h"
#include "americas/src/sub_story/game/task/ai_141ac2ab0.h"
#include "americas/src/sub_story/game/system/system_142059030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

struct class_14650a3d0 *class_14650a3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14650a3d0::dtor()
{
    uint32_t v1;
    struct s_144e510e0_0 *v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14650a3d0_vtbl *)((void *)&g_14650a3d0));
    this->vf4();
    sub_1459ebbc0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 776)));
    v1 = this->f0x7c_32;
    if (v1 != 0) {
        v2 = ((struct class_1463708a0 *)(((char *)((void *)this)) + 128));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        for (;;) {
            sub_144e510e0(v2);
            v2 = ((struct class_1463708a0 *)(((char *)((void *)v2)) + 40));
            v4 = v3 - 40;
            if (v3 == 40) break;
            v3 = v4;
        }
    }
    this->f0x78_64 = 16;
    ((struct class_146509f00 *)((struct class_146509f00 *)this))->ctor(); return;
}

void sub_1459ebbc0(struct s_1459ebbc0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1459ebbc0_32 *v3;
    uint64_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((struct s_140f23770_32 *)(((char *)(v1)) + 112));
        v4 = (uint64_t)v2 * 208;
        do {
            sub_142059030(v3->f0x40_64, v3->f0x4a_16);
            if (v3->f0x3a_16 == 0) goto continue_b8;
            v5 = v3->f0x30_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b8:
            sub_144e510e0(((struct class_1463708a0 *)(v3)));
            sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v3)) - 40)));
            v3 = ((struct s_140f23770_32 *)(((char *)((void *)v3)) + 208));
            v4 = v4 - 208;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
