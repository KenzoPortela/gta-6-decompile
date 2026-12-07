#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049da60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_14049da60(struct s_14049da60_0 *a1)
{
    struct s_14049da60_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v12, v13, v14;
    uint64_t v5, v9;
    bool v8;
    void *v10;
    struct s_14049da60_33 *v11;

    if ((a1->f0xb0_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_14049da60_32 *)sub_1450449c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    v1->f0x14_32 = v2 | 1;
    if (v2 & 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14926a99c;
    v4 = *(uint32_u *)&g_14926a988;
    v5 = *(uint32_u *)&g_14926a998;
    for (;;) {
        v6 = (uint32_t)(v5 + 1) % v4;
        if (v6 == v3) break;
        v7 = atomic_cas32((uint64_t)&g_14926a998, (uint32_t)v5, v6);
        v8 = (uint32_t)v5 == v7;
        v9 = v8 ? (uint64_t)(uint32_t)v5 : (uint64_t)v7;
        if ((uint32_t)v5 == (uint32_t)v9) {
            v10 = *(ptr_u *)&g_14926a990;
            if (v10 == NULL) break;
            v11 = *(ptr_u *)&g_14abbe2e8;
            v12 = v6 - 1;
            v13 = v4 - 1;
            v14 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            *(uint32_u *)(v10 + ((uint64_t)(v12 < v13 ? v12 : v13) << 2)) = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            return;
        }
        v5 = v9;
    }
    __trap("bp");
}
