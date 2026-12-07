#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cc34c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void class_146366ae0__vf19(uint64_t a1, struct s_142cc34c0_1 *a2)
{
    uint32_t v1, v3, v4;
    struct s_142cc34c0_32 *v2;
    void *v5, *v6;
    struct s_142cc34c0_33 *v7;
    struct s_142cc34c0_34 *v8;
    struct s_142cc34c0_35 *v9;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = (struct s_142cc34c0_33 *)sub_144ef6310(*(uint32_u *)(v6 + 156));
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142cc34c0_34 *)sub_144fce000(v7->f0x14_32);
    if (v8 != NULL) {
        v9 = (struct s_142cc34c0_35 *)sub_140f371e0(v8->f0x88_32);
        if (v9 != NULL && v9->f0x2b58_32 == 1) {
            sub_142f4ee60(v9, v6); return;
        }
    }
    return;
}
