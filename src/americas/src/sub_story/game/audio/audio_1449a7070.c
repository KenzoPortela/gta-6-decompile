#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449a7070.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_1449a7070(struct s_1449a7070_0 *a1, struct s_1449a7070_1 *a2, void *a3, uint8_t a4)
{
    uint64_t rsi;
    struct s_1449a7070_32 *v1;
    uint8_t v2, v3, v5;
    uint32_t v4;
    uint32_t local_5c;
    uint8_t local_58[24];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = (struct s_1449a7070_32 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x1b_8;
    v3 = v2 == 0;
    v4 = (rsi & 0xffffffffffffff00) | v3;
    if (((v2 != 0) & a4) != 1) {
        return v4;
    }
    local_5c = 0xffffffff;
    VCALL(a3, 138)(a3, local_58, 0);
    if ((uint8_t)sub_14064b710(a1->f0x14_32, a2->f0x14_32, local_58, &local_5c) != 0) {
        return v4;
    }
    v5 = v1->f0x1b_8;
    if (v5 == 0) {
        return v4;
    }
    return (rsi & 0xffffffffffffff00) | (((int32_t)local_5c < v5) | v3);
}
