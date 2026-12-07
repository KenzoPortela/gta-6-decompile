#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc4480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/network/network_141bc2c90.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14532e230.h"
#include "americas/src/sub_story/game/audio/audio_145744690.h"

void class_146366610__vf19(uint64_t a1, struct s_142cc4480_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    struct s_142cc4480_32 *v2;
    void *v5;
    struct s_142cc4480_33 *v7;
    struct s_145224ba0_1 *v8;
    struct s_14532e230_0 *v9;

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
    v6 = *(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156);
    v7 = (struct s_142cc4480_33 *)sub_14100fa50(v6);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_145224ba0_1 *)sub_14296ef30(v7);
    if (v8 != NULL) {
        v9 = (struct s_14532e230_0 *)sub_144f013e0(v6);
        if (v9 != NULL) {
            sub_142cc3ee0(a2->f0x80_64);
            sub_145744690(v9, v8);
        }
        v7->f0xb8_32 = 0x1ffff;
    }
    return;
}
