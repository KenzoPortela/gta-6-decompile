#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46bf0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/peds/peds_1401bbfd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_144f46bf0(struct s_144f46bf0_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0xe5_8 & 3) != 0), 0)) {
        a1->f0x68_64 = 0;
        a1->f0xc8_64 = 0;
    }
    v1 = ((char *)((void *)a1)) + 16;
    sub_144f46c30(((struct s_144f46c30_0 *)(((char *)((void *)a1)) + 112)));
    sub_144f46c30(((struct s_144f46c30_0 *)(v1))); return;
}

void sub_144f46c30(struct s_144f46c30_0 *a1)
{
    struct class_14667bd60 *v1;
    uint64_t v2;

    sub_144f46cb0(((struct s_1401bbfd0_0 *)(a1->f0x50_64)));
    v1 = (struct class_14667bd60 *)a1->f0x58_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint64_t)v1->vt->vf0_deleting_dtor;
    if (v2 != (uint64_t)class_14667bd60__deleting_dtor) {
        ((fn_t)v2)(v1, 1); return;
    }
    class_14667bd60__deleting_dtor(v1, 1); return;
}

struct class_14667bd60 *class_14667bd60__deleting_dtor(struct class_14667bd60 *self, uint32_t a2)
{
    ((struct class_14667bd60 *)(self))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(self)));
    }
    return self;
}

void sub_144f46cb0(struct s_144f46cb0_0 *a1)
{
    uint8_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0xe5_8;
        sub_144f46bf0(((struct s_144f46bf0_0 *)(a1)));
        if ((v1 & 1) == 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 240); return;
        }
    }
    return;
}

void class_14667bd60::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->vt = ((struct class_14667bd60_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this))); return;
}
