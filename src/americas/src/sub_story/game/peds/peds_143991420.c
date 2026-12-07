#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143991420.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_143991420(struct s_143991420_0 *a1, void *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v7, v8;
    uint32_t v4, v6;

    v1 = (void *)a1 + 528;
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    v3 = 0;
    v4 = *(uint32_u *)a2;
    v5 = (void *)&g_149097100;
    do {
        if (!((v4 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b7;
        v6 = *(uint32_u *)v5;
        if ((v6 >> 16) & 1) {
            v7 = ((v6 >> 3) & 0x1fffdffc) + (uint64_t)v1;
        } else {
            v8 = sub_144ef6280(*(uint32_u *)(v2 + 156));
            if (v8 == 0) goto continue_b7;
            v7 = v8 + ((v6 >> 3) & 0x1fff9ffc) + 16;
        }
        *(uint32_u *)v7 = *(uint32_u *)v7 & rol32(0xfffffffe, (uint8_t)v6 & 0x1f);
        v4 = *(uint32_u *)a2;
    continue_b7:
        v3 = v3 + 1;
        v5 = v5 + 4;
    } while (v3 != 21);
    return;
}
