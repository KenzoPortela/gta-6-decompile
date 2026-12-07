#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f9f700.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/task/ai_144fa9f20.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"

int8_t sub_144f9f700(void *a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a2 & 1) == 0 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a1 + 848;
        sub_144f9f740(v2);
        v3 = sub_144fa9fd0(v2, 0);
        v1 = (uint32_t)v3 == a3;
    }
    return v1;
}

void sub_144f9f740(struct s_144f9f740_0 *a1)
{
    uint64_t v1;
    struct s_144f3cc90_0 *v2;

    sub_145122cc0(a1);
    v1 = *(uint64_u *)(a1->f0x0_64 + 360);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1465fb960__vf45), 0)) {
        v2 = (struct s_144f3cc90_0 *)((fn_t)v1)(a1, class_1465fb960__vf45);
    } else {
        v2 = (void *)a1 + 336;
    }
    sub_144f3cc90(v2); return;
}
