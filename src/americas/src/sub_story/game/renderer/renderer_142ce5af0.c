#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142ce5af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5030.h"
#include "americas/src/sub_story/game/audio/audio_1440b31f0.h"

struct s_1415f50b0_1 *class_14635af50__vf19(uint64_t a1, struct s_142ce5af0_1 *a2)
{
    struct s_142ce5af0_33 *v1;
    struct s_1415f50b0_1 *v2;

    v1 = *(ptr_u *)&g_14abb6918;
    v2 = (struct s_1415f50b0_1 *)sub_1440b31f0((*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32 + v1->f0x0_64);
    if (v2 == NULL) {
        return v2;
    }
    return sub_1415f50b0(a2->f0x108_64, v2);
}
