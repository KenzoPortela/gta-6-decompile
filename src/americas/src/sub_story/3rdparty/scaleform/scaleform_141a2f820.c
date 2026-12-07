#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2fbe0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141a2f820(struct s_141a2f820_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_141a2fbe0(a1);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, (void *)a1 + 8);
    }
    a1->f0x8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, a1);
    }
    a1->f0x0_64 = 0;
    return;
}
