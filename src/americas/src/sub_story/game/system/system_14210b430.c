#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b430.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"

int8_t sub_14210b430(struct class_146660a50 *a1)
{
    uint32_t v1;
    struct s_14210b430_33 *v2, *v3;
    uint32_t local_14;

    sub_140c29de0(&local_14, *(uint32_u *)(a1->f0x10_64 + 156));
    v1 = local_14;
    v2 = (struct s_14210b430_33 *)sub_140c29e20(v1);
    if (v2 != NULL) {
        v3 = (struct s_14210b430_33 *)v2->f0x0_64;
        if (v3 == NULL || v3->f0x176_8 != 1) {
            return ((a1->f0x33c_8 & 8) >> 3) & 0;
        }
    }
    return ((a1->f0x33c_8 & 8) >> 3) & 1;
}
