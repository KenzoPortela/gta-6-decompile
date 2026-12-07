#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1422b2c80.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_1401417b0.h"
#include "americas/src/sub_story/game/audio/audio_140148d10.h"
#include "americas/src/sub_story/game/scene/scene_1401dd720.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/stats/stats_14257f700.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

uint64_t class_14619c180::class_14619bf40__deleting_dtor_thunk(uint32_t a2)
{
    return ((uint64_t)(((struct class_14619bf40 *)((struct class_14619bf40 *)((uint64_t)this - 1152)))->deleting_dtor(a2)));
}

struct class_14619bf40 *class_14619bf40::deleting_dtor(uint32_t a2)
{
    ((struct class_14619c0e0 *)((struct class_14619c0e0 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14619c0e0::dtor_2()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8;
    uint64_t local_20;

    sub_1422b3090();
    sub_14257f700(((struct s_1401424c0_35 *)(((char *)((void *)this)) + 2128)));
    this->f0x81c_32 = 0;
    v1 = (void *)this->f0x820_64;
    if ((uint64_t)this + 2088 != (uint64_t)v1) {
        sub_144fc9930(&local_20, 0);
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x818_32 = 4;
    this->f0x820_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x820_64 = 0;
    this->f0x7ec_32 = 0;
    v2 = (void *)this->f0x7f0_64;
    if ((uint64_t)this + 2040 != (uint64_t)v2) {
        sub_144fc9930(&local_20, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x7e8_32 = 4;
    this->f0x7f0_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x7f0_64 = 0;
    this->f0x7bc_32 = 0;
    v3 = (void *)this->f0x7c0_64;
    if ((uint64_t)this + 1992 != (uint64_t)v3) {
        sub_144fc9930(&local_20, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x7b8_32 = 4;
    this->f0x7c0_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x7c0_64 = 0;
    this->f0x78c_32 = 0;
    v4 = (void *)this->f0x790_64;
    if ((uint64_t)this + 1944 != (uint64_t)v4) {
        sub_144fc9930(&local_20, 0);
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x788_32 = 4;
    this->f0x790_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x790_64 = 0;
    this->f0x75c_32 = 0;
    v5 = (void *)this->f0x760_64;
    if ((uint64_t)this + 1896 != (uint64_t)v5) {
        sub_144fc9930(&local_20, 0);
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x758_32 = 4;
    this->f0x760_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x760_64 = 0;
    this->f0x72c_32 = 0;
    v6 = (void *)this->f0x730_64;
    if ((uint64_t)this + 1848 != (uint64_t)v6) {
        sub_144fc9930(&local_20, 0);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x728_32 = 4;
    this->f0x730_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x730_64 = 0;
    this->f0x6fc_32 = 0;
    v7 = (void *)this->f0x700_64;
    if ((uint64_t)this + 1800 != (uint64_t)v7) {
        sub_144fc9930(&local_20, 0);
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x6f8_32 = 4;
    this->f0x700_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x700_64 = 0;
    this->f0x6cc_32 = 0;
    v8 = (void *)this->f0x6d0_64;
    if ((uint64_t)this + 1752 != (uint64_t)v8) {
        sub_144fc9930(&local_20, 0);
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
        sub_144fd9d80(local_20);
    }
    this->f0x6c8_32 = 4;
    this->f0x6d0_64 = 0;
    sub_144fc9930(&local_20, 0);
    sub_144fd9d80(local_20);
    this->f0x6d0_64 = 0;
    this->vt = ((struct class_14619c0e0_vtbl *)((void *)&g_14619c0e0));
    this->f0x480_64 = (uint64_t)&g_14619c180;
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor();
    return;
}

void sub_1422b3090(void)
{
    sub_140cb6c30(((struct s_140c29c10_0 *)(*(uint64_u *)&g_1474f6fa0)), 0xffffffff);
    *(uint64_u *)&g_1474f6fa0 = 0;
    *(uint8_t *)&g_1474f6fa8 = 0;
    return;
}
