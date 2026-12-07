#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145495a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/scene/scene_1439c1ea0.h"

void sub_145495a50(struct s_145495a50_0 *a1)
{
    void *v1;
    uint32_t v2, v4, v5;
    struct s_145495a50_32 *v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    if ((int16_t)a1->f0x580_16 > 0) {
        sub_140c11710((void *)a1 + 1408, v1); return;
    }
    v2 = a1->f0x584_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab5cff8;
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((v2 ^ v4) <= 0x1ffff) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
            sub_1439c1ea0((void *)a1 + 1408); return;
        }
    }
    return;
}
