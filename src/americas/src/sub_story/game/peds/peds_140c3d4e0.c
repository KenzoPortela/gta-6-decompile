#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_140c3d520.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

int32_t sub_140c3d4e0(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140c3d4e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140c3d4e0_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        v2 = a4;
    } else {
        v2 = sub_140c3d520(v1->f0x8_64, v1->f0x78_64, a2, a3, (uint8_t)a4);
    }
    return v2;
}
