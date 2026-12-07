#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23040.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_141dc7aa0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

struct class_146328650 *class_146328650::vf1()
{
    struct class_146328650 *v1;

    v1 = (struct class_146328650 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146328650 *)(v1))->ctor(((char *)((void *)this)) + 160, ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 256)));
    }
    return v1;
}

struct class_146328650 *class_146328650::ctor(void *a2, struct s_1400095e0_32 *a3)
{
    v256_t v1, v2;
    void *v3, *v5;
    uint32_t v4;
    uint64_t v6;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146328650_vtbl *)((void *)&g_146328ac0));
    v1 = *(v256_u *)(((char *)(a2)) + 32);
    v2 = *(v256_u *)(((char *)(a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 192) = v1;
    *(v256_u *)(((char *)((void *)this)) + 224) = v2;
    this->f0x10_32 = 443;
    this->vt = ((struct class_146328650_vtbl *)((void *)&g_146328650));
    v3 = ((char *)((void *)this)) + 256;
    *(uint128_t *)v3 = 0;
    v4 = a3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)a3->f0x8_64;
        v6 = (uint64_t)v4 << 2;
        sub_140641f50(((struct s_140641050_0 *)(v3)), v4);
        memcpy(((void *)(this->f0x108_64)), v5, v6);
        this->f0x104_32 = v4;
    }
    return this;
}
