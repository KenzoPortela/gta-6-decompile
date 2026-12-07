#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc2790.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/peds/peds_144e701f0.h"

int8_t sub_142bc2790(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7, v8;
    void *v3, *v5;
    uint16_t local_10;
    uint32_t local_c;

    v1 = *(uint32_u *)a2;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14ab3ce88 + ((uint64_t)(v1 % *(uint32_u *)&g_14ab3ce90) << 2));
    if (v2 == -1) {
        return 0;
    }
    v3 = *(ptr_u *)&g_14ab3ce78;
    v4 = v2;
    do {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 != v1) goto continue_142bc27c8;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 == -1) break;
        v7 = v6 & 0x3fffff;
        if (v7 == 0x3fffff) break;
        if (*(uint8_t *)a3 != 1) {
        } else {
            sub_144d9edb0(*(uint32_u *)&g_14ab3ce00, &local_c, ((*(uint32_u *)&g_14ab3ce04 & 0x3f) << 22) | v7);
            sub_144e701f0(&local_10, local_c);
            if (local_10 == 0xffff) break;
        }
        return 1;
    continue_142bc27c8:
        v8 = *(uint32_u *)(v5 + 8);
        v4 = v8;
    } while (v4 != -1);
    return 0;
}
