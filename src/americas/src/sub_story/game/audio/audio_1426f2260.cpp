#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426f2260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_145245880.h"

struct class_14621f120 *class_14621f120::ctor(uint32_t a2)
{
    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_14621f120_vtbl *)((void *)&g_14621f120));
    this->f0xb8_32 = a2;
    this->f0x10_32 = 109;
    return this;
}

int32_t class_14621f120::vf86()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1426f22a0_32 *v3;
    void *v6;

    v1 = sub_145245880(((struct class_14620b310 *)(this)));
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        return 331;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        v1 = 331;
    } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = 331;
    } else {
        v6 = (void *)v3->f0x0_64;
        if (v6 == NULL) {
            v1 = 331;
        } else {
            v1 = (uint8_t)sub_144e52850(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156)) != 0 ? (uint32_t)1 : 325;
        }
    }
    return v1;
}

struct class_14621f120 *class_14621f120::vf140()
{
    struct class_14621f120 *v1;

    v1 = (struct class_14621f120 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14621f120 *)(v1))->ctor(this->f0xb8_32);
    }
    return v1;
}
