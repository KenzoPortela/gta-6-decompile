#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145d257f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141711af0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_145d257f0(struct s_145d257f0_0 *a1, uint32_t a2, struct s_145d257f0_2 *a3)
{
    struct class_1466e5460 *v1, *v2;
    struct s_1450caf90_0 *v3;
    struct s_1450caf90_0 *v4;

    v1 = (struct class_1466e5460 *)a1->f0x48_64;
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
        a1->f0x48_64 = 0;
    }
    if (a1->f0x2f0_32 != a2) {
        a1->f0x2f0_32 = a2;
    }
    v2 = (struct class_1466e5460 *)sub_141711af0();
    if (v2 != NULL) {
        ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v2))->ctor(((struct s_140f21460_2 *)(a3)));
        v2->vt = ((struct class_1466e5460_vtbl *)((void *)&g_1466e5460));
        v3 = (struct s_1450caf90_0 *)a3->f0x310_64;
        v2->f0x310_64 = (uint64_t)v3;
        if (v3 != NULL) {
            sub_1450caf90(v3, ((char *)((void *)v2)) + 784);
        }
        v4 = (struct s_1450caf90_0 *)a3->f0x318_64;
        v2->f0x318_64 = (uint64_t)v4;
        if (v4 != NULL) {
            sub_1450caf90(v4, ((char *)((void *)v2)) + 792);
        }
        *(v256_u *)(((char *)((void *)v2)) + 800) = *(v256_u *)(((char *)((void *)a3)) + 800);
    }
    if (a1->f0x48_64 != (uint64_t)v2) {
        a1->f0x48_64 = (uint64_t)v2;
        a1->f0x50_8 = 0;
    }
    if (a2 == 25) {
        a1->f0x35a_8 = 1;
    }
    return;
}
