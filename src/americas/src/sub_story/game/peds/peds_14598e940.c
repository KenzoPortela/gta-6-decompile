#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598e940.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8b1f0.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void sub_14598e940(struct s_14598e940_0 *a1)
{
    struct s_140993770_0 *v1;
    struct s_140993770_0 *v2;

    v1 = (struct s_140993770_0 *)a1->f0x220_64;
    if (v1 != NULL) {
        sub_140993770(v1);
    }
    v2 = (struct s_140993770_0 *)a1->f0x228_64;
    if (v2 != NULL) {
        sub_140993770(v2);
    }
    sub_1401bd0b0((void *)a1 + 48);
    sub_1401bd0b0((void *)a1 + 24);
    sub_145402560(a1);
    sub_1401bd0b0((void *)a1 + 72);
    sub_1401bd0b0((void *)a1 + 96);
    sub_1401bd0b0((void *)a1 + 120);
    sub_1401bd0b0((void *)a1 + 144);
    sub_1401bd0b0((void *)a1 + 168);
    sub_145402560((void *)a1 + 216);
    sub_145402560((void *)a1 + 384);
    sub_145402560((void *)a1 + 192);
    sub_145402560((void *)a1 + 408);
    if (*(uint8_t *)&g_148efebed != 1) {
        return;
    }
    sub_145402560((void *)a1 + 240);
    sub_145402560((void *)a1 + 264);
    sub_145402560((void *)a1 + 288);
    sub_145402560((void *)a1 + 312);
    sub_145402560((void *)a1 + 336);
    sub_145402560((void *)a1 + 360); return;
}
