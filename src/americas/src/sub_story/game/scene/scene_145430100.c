#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145430100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/physics/physics_1454301e0.h"

uint64_t sub_145430100(struct s_145430100_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    struct s_145430100_32 *v2;
    void *v6, *v7;
    uint64_t v8, v10, v12;
    struct s_145430100_33 *v9;

    if (a1->f0x54_32 != 0) {
        return sub_1454301e0(a1);
    }
    v1 = a1->f0x58_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab7f648;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 0;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + v3 * v2->f0x8_32;
    v8 = sub_144f1fce0(*(uint16_u *)(v7 + 76), 0);
    v9 = (struct s_145430100_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f1b9b0)((uint16_t)v8, 0);
    if (v9 == NULL) {
        return 0;
    }
    v10 = VCALL(v9, 1)(v9, 0x15671697);
    if ((uint8_t)v10 == 0) {
        return 0;
    }
    v11 = v9->f0xd8_32;
    if (v11 < 2) {
        return (v10 & 0xffffffffffffff00) | 1;
    }
    if (v11 == 3) {
        v12 = sub_1453b7c50(v7);
        return (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
    }
    if (v11 == 2) {
        return sub_1453b7c50(v7);
    }
    return 0;
}
