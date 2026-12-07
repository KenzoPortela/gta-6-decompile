#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14367e520.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"
#include "americas/src/sub_story/game/audio/audio_143653ef0.h"
#include "americas/src/sub_story/game/animation/animation_143661790.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b310.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146485290 *sub_14367e520(void)
{
    struct class_146485290 *v1;

    v1 = (struct class_146485290 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146485290 *)(v1))->ctor();
    }
    return v1;
}

void sub_14367e550(uint64_t a1, struct class_146485290 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146485290 *)(a2))->ctor(); return;
}

struct class_146485290 *class_146485290::ctor()
{
    this->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146485290_vtbl *)((void *)&g_146485290));
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)this + 32)))->ctor();
    return this;
}

struct class_146485290 *class_146485290::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14659e650 *class_146485290__vf4(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b759e8));
}

void class_146485290::vf5(struct s_1400763f0_34 *a2, void *a3)
{
    uint8_t local_28[32];

    *(v256_u *)local_28 = *(v256_u *)a3;
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)this + 32)))->vf2(a2, local_28);
    return;
}

void class_146485290::dtor()
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_146485290_vtbl *)((void *)&g_146485290));
    ((struct class_146485270 *)((struct class_146485270 *)((uint64_t)this + 32)))->dtor();
    this->vt = ((struct class_146485290_vtbl *)((void *)&g_146488c70));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v1)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}
