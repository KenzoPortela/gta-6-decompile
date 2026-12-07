#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e3d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb09f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

int8_t sub_1402e3d10(struct s_1402e3d20_0 *a1)
{
    return sub_1402e3d20(a1);
}

int8_t sub_1402e3d20(struct s_1402e3d20_0 *a1)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_1402e3d50(a1);
    if ((uint8_t)v1 == 0) {
        v2 = 2;
    } else {
        v3 = sub_144e70fe0(a1->f0x9c_32);
        v2 = (uint8_t)v3 + 1;
    }
    return v2;
}

int8_t sub_1402e3d50(struct s_1402e3d50_0 *a1)
{
    struct s_1402e3d50_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;

    v1 = (struct s_1402e3d50_32 *)sub_144e59150(a1->f0x9c_32);
    v2 = v1->f0x2b_8;
    if ((((v2 & 2) >> 1) & (v2 ^ 1)) != 0) {
        v3 = 1;
    } else if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        v3 = 0;
    } else {
        v4 = sub_140cb0fd0(a1);
        v3 = v4 != 0;
    }
    return v3;
}
