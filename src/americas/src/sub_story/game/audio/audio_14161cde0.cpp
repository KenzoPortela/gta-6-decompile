#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161cde0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"

struct class_14667a060 *class_14667a060::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14667a060::dtor()
{
    struct s_14161ce10_33 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4, v5;

    this->vt = ((struct class_14667a060_vtbl *)((void *)&g_14667a060));
    v1 = (struct s_14161ce10_33 *)sub_14515d910(*(uint32_u *)((*(uint64_u *)(this->f0x10_64 + 8) & 0xfffffffffffffff0) + 156));
    if (v1 != NULL) {
        v2 = v1->f0x94_32;
        if (v2 >= 1) {
            v3 = (void *)v1->f0x98_64;
            v4 = 0;
            do {
                v5 = v4 + 1;
                *(ptr_u *)(*(uint64_u *)(((char *)(v3)) + (v4 << 3)) + 4880) = (void *)&g_149e48850;
                v4 = v5;
            } while ((uint64_t)v2 != v4);
        }
    }
    return;
}
