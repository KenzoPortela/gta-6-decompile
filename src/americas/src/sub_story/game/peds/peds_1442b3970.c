#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b3970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

void sub_1442b3970(struct class_1465cfb50 *a1)
{
    struct s_1442b3970_32 *v1;
    void *v2;
    struct s_1442b3970_33 *v3;

    v1 = (struct s_1442b3970_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 != NULL) {
        v2 = (void *)sub_140de5230(a1, 0);
        if (v2 != NULL) {
            VCALL(v2, 5)(v2, v1, (void *)a1 + 48, a1->f0x10_64, a1->f0x98_32);
            v3 = (struct s_1442b3970_33 *)sub_140de5ee0(v1->f0x9c_32);
            if (v3 != NULL) {
                v3->f0x1718_8 = 1;
            }
        }
    }
    return;
}
