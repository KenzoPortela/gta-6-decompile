#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140070190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int8_t sub_140070190(struct s_140070190_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1451158d0_1 *v1;
    void *v2, *v5;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1451158d0_1 *)a5;
    if ((uint8_t)sub_14079a650(a1->f0x2018_64, a1->f0x2038_32) == 0) {
        return 0;
    }
    if (a1->f0x4_32 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 68;
    v3 = 0;
    do {
        if (*(uint32_u *)(v2 - 4) != a2 || *(uint32_u *)(v2 - 8) != a3 || *(uint32_u *)v2 != a4) goto continue_b8;
        if ((uint8_t)sub_1451158d0(v2 - 60, v1) == 0) goto continue_b8;
        v4 = *(uint32_u *)(a1->f0x2018_64 + 16);
        v5 = v2 - 12;
        if (*(uint32_u *)v5 != v4) {
            *(uint32_u *)v5 = v4;
            return 1;
        }
    continue_b8:
        v3 = v3 + 1;
        v2 = v2 + 64;
    } while (v3 < a1->f0x4_32);
    return 0;
}
