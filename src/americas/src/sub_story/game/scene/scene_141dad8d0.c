#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141dad8d0.h"
#include "americas/src/sub_story/game/audio/audio_1408ffe40.h"
#include "americas/src/sub_story/game/scene/scene_140ec1490.h"
#include "americas/src/sub_story/game/physics/physics_145ba5170.h"
#include "americas/src/sub_story/game/physics/physics_145ba51f0.h"

void sub_141dad8d0(void)
{
    uint64_t v1;

    sub_145ba51f0();
    sub_145ba5170();
    if (*(uint32_u *)&g_148fe0cbc <= 255) {
        if (*(uint32_u *)&g_148fe0cb8 <= 255) {
            sub_140ec1490(&g_148fe0cb8, 256);
        }
    }
    *(uint32_u *)&g_148fe0cbc = 256;
    v1 = 0;
    do {
        if (v1 != 63) {
            *(uint8_t *)(*(uint64_u *)&g_148fe0cc0 + v1) = v1;
        }
        v1 = v1 + 1;
    } while (v1 != 256);
    *(uint8_t *)&g_148fe0ca8 = 3;
    *(uint64_u *)&g_148fe0c98 = 0;
    return;
}
