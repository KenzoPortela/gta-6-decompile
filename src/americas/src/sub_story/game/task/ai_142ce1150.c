#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce1150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ab0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

void class_14634e3b0__vf19(uint64_t a1, struct s_142ce1150_1 *a2)
{
    struct s_142ce1150_32 *v1;
    uint32_t v2, v5, v6;
    struct s_142ce1150_34 *v3;
    struct s_142ce1150_33 *v4;
    struct s_142ce1150_35 *v7;
    struct s_142ce1150_36 *v8;
    struct s_142ce1150_37 *v9;

    v1 = (struct s_142ce1150_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142ce1150_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    if (sub_144f200a0(v1->f0x68_32) == 0) {
        return;
    }
    v7 = (struct s_142ce1150_35 *)sub_144ef6310(v3->f0x9c_32);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_142ce1150_36 *)sub_144fce000(v7->f0x14_32);
    if (v8 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   != 0) {
        v9 = (struct s_142ce1150_37 *)sub_140f371e0(v8->f0x88_32);
        if (v9 != NULL && v9->f0x2b58_32 == 1) {
            sub_142f520c0(v9); return;
        }
    }
    return;
}
