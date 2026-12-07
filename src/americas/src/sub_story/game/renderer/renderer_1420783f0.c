#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420783f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int32_t sub_1420783f0(struct s_1420783f0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    struct s_1420783f0_32 *v2;
    uint16_t v3;
    struct s_1420783f0_0 *v4;

    if (__builtin_expect(!!((a2 & 4) == 0), 1)) {
        v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   + 1;
        return v1;
    }
    v2 = (struct s_1420783f0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   + 1;
        return v1;
    }
    v3 = v2->f0x10_32;
    v4 = (struct s_1420783f0_0 *)v2->f0x898_64;
    if (__builtin_expect(!!((((uint8_t)v3 >> 5) & (v4 != NULL)) == 0), 0)) {
        if (!((v3 >> 11) & 1)) {
            v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   + 1;
            return v1;
        }
        if (v2->f0x8e8_64 == 0) {
            v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   + 1;
            return v1;
        }
    }
    a1 = ((uint8_t)v3 & 0x20) == 0 ? NULL : v4;
    v1 = (uint32_t)(uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0)   + 1;
    return v1;
}
