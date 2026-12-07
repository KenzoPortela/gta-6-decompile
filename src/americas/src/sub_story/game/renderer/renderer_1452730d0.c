#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452730d0.h"
#include "americas/src/sub_story/game/task/ai_1410ac9f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/weapons/weapons_145273120.h"
#include "americas/src/sub_story/game/renderer/renderer_145273240.h"

int8_t class_14664d7d0__vf4(void)
{
    void *v1, *v2;
    struct s_1452730d0_33 *v3;

    v1 = *(ptr_u *)(sub_145073c10() + 568);
    if (v1 != NULL) {
        v2 = v1 + 408;
        if ((uint8_t)sub_145273240(v2) != 0) {
            v3 = (struct s_1452730d0_33 *)sub_145273120(v2);
            return v3->f0x2c0_8;
        }
    }
    return 0;
}
