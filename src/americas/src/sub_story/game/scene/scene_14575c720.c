#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14575c720.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/frontend/frontend_1414228e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141422bf0.h"
#include "americas/src/sub_story/game/frontend/frontend_141422d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14575c720(struct s_14575c720_0 *a1)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_14575c720_32 *v5;
    struct s_14575c720_33 *v6;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    a1->f0x4_32 = (uint32_t)sub_1405369c0();
    a1->f0x8_32 = (uint32_t)sub_1405369d0();
    a1->f0x0_8 = 0;
    sub_14575c7e0((void *)a1 + 144);
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = *(ptr_u *)((void *)a1 + (v3 << 3) + 176);
        if (v5 == NULL) goto continue_b5;
        sub_141422d60(v5, 0);
        v5->f0x8e_8 = v5->f0x8e_8 & 0x7f;
        sub_141422bf0(v5);
        sub_1414228e0(v5);
        v6 = (struct s_14575c720_33 *)v5->f0x1f0_64;
        if (v6 != NULL) {
            v6->f0x124_8 = v6->f0x124_8 | 2;
        }
        sub_140d24b70(a1, v5);
        v4 = a1->f0xac_32;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    sub_144d9dab0(v1); return;
}

void sub_14575c7e0(struct s_14575c7e0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_14575c7e0_32 *v7, *v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v2 = a1->f0x10_32;
    if (v2 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = *(ptr_u *)(v5 + v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            do {
                v8 = (struct s_14575c7e0_32 *)v7->f0x38_64;
                sub_14575c850(v7);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        }
        *(uint64_u *)(v5 + v6) = 0;
        v3 = v3 + 1;
        if (v3 >= v1) {
            a1->f0x10_32 = 0;
            return;
        }
    } while (v4 != 0);
    a1->f0x10_32 = 0;
    return;
}

void sub_14575c850(struct s_14575c850_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64); return;
}
