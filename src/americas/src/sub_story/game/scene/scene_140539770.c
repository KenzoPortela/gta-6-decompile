#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/script/script_14074a3b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15e10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1452b36c0.h"

void sub_140539770(struct s_140539770_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1 + 616;
    sub_140004b40(v1);
    a1->f0x3858_32 = 0;
    a1->f0x3860_32 = 0;
    a1->f0x3870_32 = 0;
    a1->f0x3878_64 = 0;
    a1->f0x250_32 = 0;
    a1->f0x208_32 = 0;
    if (a2 != 0) {
        if (a1->f0x258_8 == 0) {
            v2 = a1->f0x3844_32;
            if ((((~v2 & 0xf00000) != 0) & (uint8_t)sub_1452b36c0(v2)) == 1) {
                sub_140539810(v2);
                a1->f0x258_8 = a2;
            }
        }
    }
    sub_144d9dab0(v1); return;
}

void sub_140539810(uint32_t a1)
{
    struct s_140539840_0 *v1;

    v1 = (struct s_140539840_0 *)sub_140c16020(sub_140539860(a1));
    if (v1 == NULL) {
        return;
    }
    sub_140539840(v1); return;
}

void sub_140539840(struct s_140539840_0 *a1)
{
    a1->f0x490_64 = 0;
    VCALL(a1, 10)(a1); return;
}

void *sub_140539860(uint32_t a1)
{
    void *v1;

    sub_140004b40(&g_149ab15c8);
    v1 = (void *)sub_14074a830((uint8_t)a1);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, (a1 >> 8) & 0xf000)   != 0) {
            sub_144d9dab0(&g_149ab15c8);
            return v1;
        }
    }
    v1 = NULL;
    sub_144d9dab0(&g_149ab15c8);
    return v1;
}
