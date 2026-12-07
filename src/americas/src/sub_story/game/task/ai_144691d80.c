#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144691d80.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_144691d80(struct s_144691d80_0 *a1, void *a2)
{
    uint128_t v1;
    void *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a1 + 1392;
    if ((uint8_t)sub_145311e80(v2) != 0) {
        sub_144fa06a0(v2, &local_38);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, local_38)) & 7) == 0) goto L_b3;
    }
    local_48 = v1;
    sub_145338810(v2, &local_48);
L_b3:
    v3 = a1->f0x128_32;
    if ((int8_t)v3 >= 0) {
        a1->f0x128_32 = v3 | 0x80;
    }
    return;
}
