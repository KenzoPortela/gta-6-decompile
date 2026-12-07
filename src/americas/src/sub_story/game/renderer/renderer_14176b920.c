#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b920.h"
#include "americas/src/sub_story/game/system/system_1401a0a40.h"
#include "americas/src/sub_story/game/system/system_140f23030.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b9a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

void sub_14176b920(struct s_14176b920_0 *a1)
{
    sub_14176b960(*(uint64_u *)(sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156)) + 352), (void *)a1 + 448); return;
}

void sub_14176b960(struct s_14176b960_0 *a1, struct s_14176b960_1 *a2)
{
    struct s_14176b960_32 *v1;

    if (a1 != NULL) {
        a1->f0x10_64 = 0;
        if (a2->f0x48_64 != 0) {
            v1 = (struct s_14176b960_32 *)a1->f0x8_64;
            if (v1 != NULL) {
                sub_14176b990(v1->f0x20_64, a2); return;
            }
        }
    }
    return;
}

void sub_14176b990(struct s_14176b9a0_0 *a1, struct s_14176b9a0_1 *a2)
{
    if (a1 != NULL) {
        sub_14176b9a0(a1, a2); return;
    }
    return;
}
