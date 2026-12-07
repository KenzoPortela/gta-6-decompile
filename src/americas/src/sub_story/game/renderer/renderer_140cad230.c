#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad230.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cab0f0.h"

void sub_140cad230(struct s_140cad230_0 *a1)
{
    struct s_140cad230_32 *v1;
    struct s_140cad230_36 *v2;
    struct s_140cad230_33 *v3;
    struct s_140cad230_37 *v4;
    struct s_140cad230_34 *v5;

    v1 = *(ptr_u *)&g_1476bbe68;
    if ((void *)v1 == a1) {
        v2 = (struct s_140cad230_36 *)v1->f0x98_64;
        *(ptr_u *)&g_1476bbe68 = v2;
        a1->f0x98_64 = 0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1476bbe70 = 0;
        } else {
            v2->f0xa0_64 = 0;
        }
    } else {
        v3 = *(ptr_u *)&g_1476bbe70;
        if ((void *)v3 == a1) {
            v4 = (struct s_140cad230_37 *)v3->f0xa0_64;
            *(ptr_u *)&g_1476bbe70 = v4;
            a1->f0xa0_64 = 0;
            if (v4 != NULL) {
                v4->f0x98_64 = 0;
            }
        } else {
            v5 = (struct s_140cad230_34 *)a1->f0x98_64;
            *(ptr_u *)(a1->f0xa0_64 + 152) = v5;
            v5->f0xa0_64 = a1->f0xa0_64;
            *(uint128_u *)&a1->f0x98_64 = 0;
        }
    }
    *(uint64_u *)&g_1476bbe78 = *(uint64_u *)&g_1476bbe78 - 1;
    return;
}
