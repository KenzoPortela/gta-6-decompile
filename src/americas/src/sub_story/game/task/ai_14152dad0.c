#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14152dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a5bdf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_14152dad0(struct s_14152dad0_0 *a1, struct s_140b79d70_0 *a2)
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    sub_145302dc0((void *)a1 + 552, a2);
    v1 = sub_140b79d70(a2);
    v2 = (a1->f0x230_8 & 0xfe) | (uint8_t)v1;
    a1->f0x230_8 = v2;
    v3 = (v2 & 0xfd) | ((uint8_t)sub_140b79d90(a2) << 1);
    a1->f0x230_8 = v3;
    v4 = (v3 & 0xfb) | ((uint8_t)sub_140b79db0(a2) << 2);
    a1->f0x230_8 = v4;
    a1->f0x230_8 = (v4 & 0xf7) | ((uint8_t)sub_140b79dd0(a2) << 3);
    return;
}
