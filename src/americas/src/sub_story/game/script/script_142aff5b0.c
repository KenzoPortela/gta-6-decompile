#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aff5b0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/script/script_140865fa0.h"

void sub_142aff5b0(struct s_142aff5b0_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0xc_32;
    v2 = v1;
    while (v2 != 0) {
        sub_140865fa0(a1, v2 - 1);
        v3 = a1->f0xc_32;
        v2 = v3;
    }
    return;
}
