#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143991380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_143991380(struct s_143991380_0 *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = 0;
    v3 = (void *)&g_149097100;
    do {
        if (!((*(uint32_u *)a2 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b6;
        v4 = *(uint32_u *)v3;
        if ((v4 >> 16) & 1) {
            v5 = (uint64_t)a1 + ((v4 >> 3) & 0x1fffdffc) + 528;
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        } else {
            v6 = sub_144ef6280(*(uint32_u *)(v1 + 156));
            if (v6 != 0) {
                v7 = v6 + ((v4 >> 3) & 0x1fff9ffc) + 16;
                *(uint32_u *)v7 = *(uint32_u *)v7 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
            }
        }
    continue_b6:
        v2 = v2 + 1;
        v3 = v3 + 4;
    } while (v2 != 21);
    return;
}
