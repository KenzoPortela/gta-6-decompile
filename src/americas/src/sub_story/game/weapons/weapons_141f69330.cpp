#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69330.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"

void class_146197370::vf6(void *a2, uint32_t a3)
{
    *(uint128_t *)a2 = 0;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)this)) + 80))) & 7) == 0) {
        ((struct class_146197250 *)((struct class_146197250 *)this))->vf6(a2, a3); return;
    }
    return;
}
