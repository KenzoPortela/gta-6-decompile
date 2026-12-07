#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b7a0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_140d02ad0.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_142457670.h"
#include "americas/src/sub_story/game/audio/audio_142457920.h"
#include "americas/src/sub_story/game/audio/audio_142457c20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_1465a9450__vf31(uint64_t a1, struct s_14574b7a0_1 *a2)
{
    uint32_t v1;
    struct class_1461fecd0 *v2;

    v1 = (uint32_t)sub_144dd3460(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64))) - 60;
    if (v1 > 6) {
        return sub_14129c7e0(__noarg, a2);
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct class_1461fecd0 *)sub_144f97130(80);
        if (v2 != NULL) {
            ((struct class_1461d85c0 *)((struct class_1461d85c0 *)v2))->ctor();
            return (uint64_t)v2;
        }
        break;
    case 1:
        v2 = (struct class_1461fecd0 *)sub_144f97130(80);
        if (v2 != NULL) {
            ((struct class_1461d8610 *)((struct class_1461d8610 *)v2))->ctor();
            return (uint64_t)v2;
        }
        break;
    case 2:
        v2 = (struct class_1461fecd0 *)sub_144f97130(512);
        if (v2 != NULL) {
            ((struct class_1461d8660 *)((struct class_1461d8660 *)v2))->ctor();
            return (uint64_t)v2;
        }
        break;
    case 3: case 4: case 5:
        return sub_14129c7e0(__noarg, a2);
    case 6:
        v2 = (struct class_1461fecd0 *)sub_144f97130(80);
        if (v2 != NULL) {
            ((struct class_1461d87a0 *)((struct class_1461d87a0 *)v2))->ctor();
            return (uint64_t)v2;
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

struct class_1461d8700 *class_1461d8700::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8700_vtbl *)((void *)&g_1461d8700));
    this->f0x20_64 = 0x3f80000000000000;
    this->f0x28_16 = 0;
    return this;
}

struct class_1461d8660 *class_1461d8660::ctor()
{
    ((struct class_1461fecd0 *)((struct class_1461fecd0 *)this))->ctor();
    this->vt = ((struct class_1461d8660_vtbl *)((void *)&g_1461d8660));
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 32)));
    sub_140438820(((char *)((void *)this)) + 496);
    return this;
}
