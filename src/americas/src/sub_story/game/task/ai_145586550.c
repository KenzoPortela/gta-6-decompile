#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145586550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_145586550(uint32_t a1)
{
    uint64_t rbx;
    v256_t v1;
    uint32_t v2;

    sub_140004b40(&g_1491874e0);
    v1 = zext256_32(a1);
    v2 = (rbx & 0xffffffffffffff00) | ((*(uint32_u *)&g_149187524 == a1) | (*(uint32_u *)&g_149187520 == a1) | ne1_256(and256(v_eq32x8(v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_149187500), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)));
    sub_144d9dab0(&g_1491874e0);
    return v2;
}
