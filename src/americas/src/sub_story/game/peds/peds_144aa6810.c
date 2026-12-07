#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6810.h"
#include "americas/src/sub_story/game/task/ai_1409a4350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_144aa6810(uint32_t a1)
{
    struct s_144aa6810_32 *v1;
    struct s_144aa6810_33 *v2;
    struct s_144aa6810_35 *v3;

    v1 = (struct s_144aa6810_32 *)sub_1411ffe60(a1);
    if (v1 != NULL && v1->f0x118_16 != 0) {
        v2 = *(ptr_u *)v1->f0x110_64;
        if (v2 != NULL) {
            if (*(uint32_u *)(v2->f0x10_64 + 28) == 2) {
                v3 = (struct s_144aa6810_35 *)v1->f0x10_64;
                return (v3->f0x362_8 & 0x20) == 0;
            }
        }
    }
    return 0;
}
