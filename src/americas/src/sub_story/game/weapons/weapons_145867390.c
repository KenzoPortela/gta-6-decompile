#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145867390.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/renderer/renderer_145867430.h"

void sub_145867390(uint32_t a1)
{
    struct s_1458673c0_0 *v1;

    v1 = (struct s_1458673c0_0 *)sub_145542460();
    if (v1 == NULL) {
        return;
    }
    sub_1458673c0(v1, a1); return;
}

void sub_1458673c0(struct s_1458673c0_0 *a1, uint32_t a2)
{
    int32_t v1, v3;
    uint32_t v2;

    if ((uint8_t)sub_145867430(a2, 1, 0, 0) != 0) {
        v1 = a1->f0xbf0_32;
        if (v1 <= 7) {
            v2 = a1->f0xbe8_32;
            v3 = v2 != 7 ? v2 + 1 : 0;
            *(uint32_u *)((void *)a1 + ((int64_t)v3 << 3) + 2984) = a2;
            *(uint32_u *)((void *)a1 + ((int64_t)v3 << 3) + 2988) = *(uint32_u *)&g_14abbef44;
            a1->f0xbe8_32 = v3;
            a1->f0xbf0_32 = v1 + 1;
        }
    }
    return;
}
