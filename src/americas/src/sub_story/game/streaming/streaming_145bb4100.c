#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_145bb4100(struct s_145bb4100_0 *a1, float a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;

    if (((a3 == 0) | !(a2 > 0.0f)) == 0) {
        a1->f0xac_32 = a3 + *(uint32_u *)&g_14abbef40;
        a1->f0xa8_f32 = a2;
        if (a4 != 0) {
            v1 = sub_144ef6280(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) + 75;
            *(uint8_t *)v1 = *(uint8_t *)v1 | 2;
        }
    }
    return;
}
