#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572ee00.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c5a00.h"

void class_1466264d0::vf31(uint128_t a2)
{
    struct s_1410c5a00_0 *v1;
    struct s_1410c5a00_0 *v2;

    v1 = (struct s_1410c5a00_0 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_1410c5a00(v1, a2);
    }
    v2 = (struct s_1410c5a00_0 *)this->f0x580_64;
    if (v2 != NULL) {
        sub_1410c5a00(v2, a2); return;
    }
    return;
}
