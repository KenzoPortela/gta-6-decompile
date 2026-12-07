#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea80.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_14025ea20(struct s_14025ea20_0 *a1, struct s_14025ea20_1 *a2)
{
    uint64_t v1;
    struct class_14663f008 *v2, *v3;

    sub_14025ea80(a1, a1, a1->f0x8_64 + 1);
    v1 = a1->f0x0_64 + (a1->f0x8_64 << 4);
    *(uint32_u *)(v1 - 16) = a2->f0x0_32;
    v2 = (struct class_14663f008 *)a2->f0x8_64;
    if (v2 != NULL) {
        sub_14503e5b0(v2);
        v3 = (struct class_14663f008 *)a2->f0x8_64;
    } else {
        v3 = NULL;
    }
    *(ptr_u *)(v1 - 8) = v3;
    return;
}
