#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453bc400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14076f860.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

int32_t sub_1453bc400(struct s_1453bc400_0 *a1, uint32_t a2)
{
    struct s_1453bc400_33 *v1;
    struct s_1453bc400_34 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6, v7;
    void *v8;
    uint32_t local_3c;

    if (a1->f0x8c_32 <= a2) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)(a1->f0x20_64 + 832);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_1453bc400_34 *)sub_144eaa5c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = a2;
    v5 = *(uint32_u *)(*(uint64_u *)(a1->f0x78_64 + 8) + (v4 * 9 + v4 * 18 + v4));
    v6 = ((uint64_t)v3 << 8) + ((uint64_t)v3 << 3);
    v7 = 0;
    do {
        v8 = (void *)v2 + v7;
        if ((*(uint8_t *)(v8 + 264) & 1) != 0) goto continue_1453bc4a4;
        sub_140019da0(*(uint32_u *)(v8 + 52), &local_3c);
        if (local_3c == v5) {
            return (uint32_t)(v7 >> 3) * 0x3e0f83e1;
        }
    continue_1453bc4a4:
        v7 = v7 + 264;
    } while (v6 != v7);
    return 0xffffffff;
}
