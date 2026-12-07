#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_14433a4f0(struct s_14433a4f0_0 *a1)
{
    uint64_t rsi;
    struct s_14433a4f0_32 *v1;
    uint32_t v2;
    struct s_14433a4f0_33 *v3;

    v1 = (struct s_14433a4f0_32 *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((v1->f0x12_8 & 4) != 0) {
            return v2;
        }
        v3 = *(ptr_u *)sub_142da4c20(v1, 1);
        if (v3 != NULL && (v3->f0xd2_8 & 2) != 0) {
            return v2;
        }
    }
    return 0;
}
