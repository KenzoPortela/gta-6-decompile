#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b37d70.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/scene/scene_140637e40.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_145b37d70(uint64_t a1, uint8_t a2, uint8_t a3)
{
    struct s_145b37d70_32 *v1;
    struct s_145b37d70_33 *v2;
    uint8_t local_c[4];

    if (((a2 ^ 1) | a3) != 0) {
        return;
    }
    v1 = (struct s_145b37d70_32 *)sub_144da10f0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    v2 = (struct s_145b37d70_33 *)sub_1408b2870(v1->f0x660_64, 14);
    if (v2 != NULL) {
        if ((v2->f0xc0_8 & 4) != 0) {
            return;
        }
        VCALL(v2, 6)(v2, 1, 0, local_c);
    }
    sub_145b37df0((void *)v1 + 1600, 2);
    return;
}

void sub_145b37df0(void *a1, uint32_t a2)
{
    sub_140637e40(*(uint64_u *)(a1 + ((uint64_t)a2 << 3) + 16)); return;
}
