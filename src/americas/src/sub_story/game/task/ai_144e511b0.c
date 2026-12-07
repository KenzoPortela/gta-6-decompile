#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144e511b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_144e511b0(uint64_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v4;
    uint64_t v2;
    struct s_144e511b0_32 *v3;
    uint32_t local_1c;

    if (!((a2 >> (a3 & 0x1f)) & 1)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 != 0) {
        return v1;
    }
    v2 = a1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return v1;
    }
    v3 = (struct s_144e511b0_32 *)sub_144fa4e80(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return v1;
    }
    v4 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    sub_14003d990(v3->f0x10_32, v3->f0x108_32, &local_1c);
    if ((local_1c & v4) == 0) {
        return v1;
    }
    return 0;
}
