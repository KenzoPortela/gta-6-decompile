#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140291940.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/renderer/renderer_145206190.h"

void sub_140291940(struct s_1402919a0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t local_30;
    uint32_t local_2c;

    local_30 = 0xfffffff;
    sub_1402919a0(a1, &local_30);
    sub_144fefc30(&local_30);
    sub_1451d0a60(&local_2c, a2, a3);
    sub_144fefc40(a1, local_2c, a4);
    return;
}

struct s_1402919a0_0 *sub_1402919a0(struct s_1402919a0_0 *a1, void *a2)
{
    if (__builtin_expect(!!(a1->f0x10_8 == 1), 0)) {
        sub_1402919f0(a1, a2);
    } else {
        sub_145206190(a1);
        a1->f0x10_8 = 1;
        sub_1402919e0(a1, a2);
    }
    return a1;
}

void sub_1402919e0(void *a1, void *a2)
{
    sub_1451fb610(a1, a2); return;
}

void sub_1402919f0(void *a1, void *a2)
{
    sub_144fefc00(a1, a2); return;
}
