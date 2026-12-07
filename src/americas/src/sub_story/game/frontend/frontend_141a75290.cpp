#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141a75290.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7a90.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/audio/audio_1458168b0.h"

void sub_141a75290(struct s_141a75290_0 *a1, struct s_141a75290_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465449c0 *)((struct class_1465449c0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_1465449c0::vf2()
{
    sub_141a752f0(this); return;
}

void sub_141a752f0(struct s_141a752f0_0 *a1)
{
    struct s_1458168b0_0 *v1;

    if (__builtin_expect(!!(a1->f0x10_32 != 0), 0)) {
        sub_144ec8b40();
        v1 = (struct s_1458168b0_0 *)sub_141bf7a90();
        sub_1458168b0(v1, a1->f0x10_32);
        a1->f0x10_32 = 0;
    }
    return;
}
