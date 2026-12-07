#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be6b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456beaa0.h"

void sub_1456be6b0(struct class_146636ac0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x4c80_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a1->f0x4c78_64 + (v2 << 3));
            VCALL(v3, 4)(v3);
            v2 = v2 + 1;
            if (v1 == v2) break;
        }
    }
    sub_1456beaa0((void *)a1 + 0x4c78, (void *)a1 + 0x4c78, 0); return;
}
