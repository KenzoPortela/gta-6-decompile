#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

struct class_146214eb0 *class_146214eb0::ctor(void *a2, uint64_t x1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141a9dbc0_32 *v3;
    void *v6;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146214eb0_vtbl *)((void *)&g_146214eb0));
    this->f0xb8_64 = 0;
    v1 = *(uint32_u *)a2;
    this->f0xc0_32 = v1;
    if (v1 == 0x1ffff) {
        v2 = 0;
        this->f0xc4_8 = v2;
        return this;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) == 0) {
        if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v2 = sub_144e238f0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
                this->f0xc4_8 = v2;
                return this;
            }
        }
    }
    v2 = 0;
    this->f0xc4_8 = v2;
    return this;
}
