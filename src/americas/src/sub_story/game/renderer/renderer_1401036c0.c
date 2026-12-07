#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140604ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int32_t sub_1401036c0(uint32_t a1)
{
    struct s_1401036c0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    if ((uint8_t)sub_144fd5f10(a1) == 0) {
        return 0xffffffff;
    }
    v1 = (struct s_1401036c0_32 *)sub_140604ec0(*(uint64_u *)&g_14a922bd8);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x30_64;
    v4 = sub_1413f4ab0(a1);
    v5 = (uint64_t)v2 << 3;
    if ((uint8_t)v4 == 0) {
        for (;;) {
            if (*(uint32_u *)(v3 + 4) == a1) {
                return *(uint32_u *)v3;
            }
            if (v5 == 8) {
                return 0xffffffff;
            }
            v3 = v3 + 8;
            v5 = v5 - 8;
        }
    }
    while (*(uint32_u *)v3 != a1) {
        if (v5 == 8) {
            return 0xffffffff;
        }
        v3 = v3 + 8;
        v5 = v5 - 8;
    }
    v3 = v3 + 4;
    return *(uint32_u *)v3;
}
