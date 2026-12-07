#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7100.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f8420.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"

void sub_141bf7100(struct class_1466adb10 *a1)
{
    void *v1, *v2, *v4;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x8b0_64;
    if (v1 == NULL) {
        ((struct class_1466aadb0 *)((struct class_1466aadb0 *)a1))->dtor(); return;
    }
    v2 = ((char *)(v1)) - 8;
    v3 = *(uint64_u *)v2;
    if (v3 != 0) {
        v4 = ((char *)(v1)) - 40;
        v5 = (v3 << 3) + (v3 << 5);
        do {
            sub_144e510e0(((struct class_1463708a0 *)(((char *)(v4)) + v5)));
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    sub_140108890(v2);
    ((struct class_1466aadb0 *)((struct class_1466aadb0 *)a1))->dtor(); return;
}
