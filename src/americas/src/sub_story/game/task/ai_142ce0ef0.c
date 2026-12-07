#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ce0ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

uint64_t class_14635c3b0__vf19(uint64_t a1, struct s_142ce0ef0_1 *a2)
{
    struct s_142ce0ef0_32 *v1;
    uint32_t v2, v5, v6;
    struct s_142ce0ef0_34 *v3;
    struct s_142ce0ef0_33 *v4;
    void *v7;
    uint64_t v8;

    v1 = (struct s_142ce0ef0_32 *)a2->f0x108_64;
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
            v3 = (struct s_142ce0ef0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (void *)sub_144f200a0(v1->f0x68_32);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v7 = (void *)sub_144ef6310(v3->f0x9c_32);
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v7 = (void *)sub_144fce000(*(uint32_u *)(v7 + 20));
    if (v7 == NULL) {
        return (uint64_t)v7;
    }
    v8 = VCALL(v7, 3)(v7);
    if ((uint8_t)v8 == 0) {
        v7 = (void *)v8;
    } else {
        v7 = (void *)sub_140f371e0(*(uint32_u *)(v7 + 136));
        if (v7 != NULL && *(uint32_u *)(v7 + 0x2b58) == 1) {
            return sub_142f52170(v7);
        }
    }
    return (uint64_t)v7;
}
