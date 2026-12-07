#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c91f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_1403c91f0(struct s_1403c91f0_0 *a1)
{
    return sub_1403c9200(a1->f0x9c_32);
}

int32_t sub_1403c9200(uint32_t a1)
{
    uint64_t rbx;
    struct s_1403c9200_32 *v1;
    uint32_t v2, v4;
    struct s_1403c9200_34 *v3;

    v1 = (struct s_1403c9200_32 *)sub_144e59150(a1);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (*(uint8_t *)(v1->f0x18_64 + 53) != 1) {
        return v2;
    }
    if ((uint8_t)sub_144e70fe0(a1) != 0) {
        return v2;
    }
    v3 = (struct s_1403c9200_34 *)sub_144fa1860(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (rbx & 0xffffffffffffff00) | 1;
    if (v3->f0x1550_32 != 0 || v3->f0x1554_32 != 0) {
        v2 = v4;
    } else if (v3->f0x1560_32 == 0) {
        v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - (v3->f0x1564_32 == 0));
    }
    return v2;
}
