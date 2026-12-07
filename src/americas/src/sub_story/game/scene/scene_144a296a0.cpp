#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a296a0.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/scene/scene_1407391f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/audio/audio_143237590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466c8590 *class_1466c8590::ctor(struct s_140f31930_1 *a2)
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8590_vtbl *)((void *)&g_1466c8590));
    this->f0x18_64 = (uint64_t)a2;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 32)), 0.0f, 0.0f);
    local_38 = 0;
    local_48 = 0;
    local_58 = 0;
    sub_1408aaf10(((struct s_1408aaf10_0 *)(((char *)((void *)this)) + 64)), &local_58, &local_48, &local_38, 0);
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    return this;
}

struct class_1466c8590 *class_1466c8590::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466c8590_vtbl *)((void *)&g_1466c8590));
    this->f0x94_32 = 0;
    v1 = this->f0x98_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
