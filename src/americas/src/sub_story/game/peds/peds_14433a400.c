#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_14433a400(struct s_14433a400_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14433a400_32 *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)sub_14520f7a0(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = sub_142da4c20(v2, 1);
            v4 = *(ptr_u *)(*(uint64_u *)v3 != 0 ? v3 : (uint64_t)v2 + 1224);
            if (v4 == NULL) {
                v1 = 0;
            } else {
                v1 = v4->f0x10_32;
            }
        }
    }
    return v1;
}
