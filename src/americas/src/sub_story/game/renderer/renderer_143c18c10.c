#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c18c10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c20cb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c18c10(struct s_143c18c10_0 *a1)
{
    struct s_143c18c10_32 *v1;
    uint64_t v2;

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x2c7be5a3fa68cdef;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c18c10_32 *)a1->f0x0_64;
    v2 = sub_143c20cb0(v1->f0x0_32, v1->f0x8_32 != 0);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return sub_144d9dab0(&g_14aad44e0);
}
