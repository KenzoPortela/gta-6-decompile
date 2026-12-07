#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba9a20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/control/control_1422f7fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"

uint64_t sub_145ba9a20(struct s_145ba9a20_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;

    a1->f0x120_32 = a1->f0x118_32;
    v1 = sub_145ba9a80(a1);
    sub_145ba9ab0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 256)), (uint32_t)v1);
    v3 = a1->f0x11c_32;
    v2 = a1->f0x118_32;
    v4 = v2 | v3;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        return VCALL(a1, 4)(a1, v2, v3);
    }
    return v4;
}

int32_t sub_145ba9a80(struct s_145ba9a80_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x11c_32;
    v2 = a1->f0x118_32;
    if (v1 > v2) {
        v3 = v1 - v2;
    } else if (v1 < v2) {
        v3 = v1 + a1->f0x128_32 - v2;
    } else {
        v3 = 0;
    }
    return v3;
}

void sub_145ba9ab0(struct s_145ba9ab0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11;
    struct class_146625940 *v6;
    void *v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 < (uint32_t)a2), 0)) {
        if (a1->f0x0_32 >= (uint32_t)a2) {
            v2 = v1;
        } else {
            sub_142301da0(a1, (uint32_t)a2);
            v2 = a1->f0x4_32;
        }
        v3 = (uint32_t)a2;
        if (v2 == (uint32_t)a2) {
            a2 = v3;
            a1->f0x4_32 = a2;
            return;
        }
        v4 = v2;
        v5 = (v4 << 4) + (v4 << 5);
        v6 = (struct class_146625940 *)(a1->f0x8_64 + v5);
        v7 = (v3 << 4) + (v3 << 5) - v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                v6->f0x10_64 = 0;
                ((struct class_146209118 *)((struct class_146209118 *)v6))->ctor_14();
                v6->f0x18_64 = 0;
                v6->f0x20_32 = 0;
                v6->vt = ((struct class_146625940_vtbl *)((void *)&g_146625940));
                v6->f0x10_64 = (uint64_t)&g_1461af828;
                v6->f0x28_8 = 0;
            }
            v6 = ((struct class_146625940 *)(((char *)((void *)v6)) + 48));
            v7 = v7 - 48;
        } while (v7 != 0);
        a2 = v3;
    } else if (v1 > (uint32_t)a2) {
        v8 = (uint32_t)a2;
        v9 = (v8 << 4) + (v8 << 5);
        v10 = (void *)(a1->f0x8_64 + v9);
        v11 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) - v9;
        do {
            VCALL(v10, 0)(v10, 0);
            a2 = (uint32_t)a2;
            v10 = ((char *)(v10)) + 48;
            v11 = v11 - 48;
        } while (v11 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
