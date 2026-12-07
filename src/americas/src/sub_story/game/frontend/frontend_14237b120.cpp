#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14237b120.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169da90.h"
#include "americas/src/sub_story/game/streaming/streaming_141958810.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"

void class_1461c9fd0::vf9()
{
    uint64_t v1;
    struct s_14237b160_0 *v2;

    if (this->f0x28_8 == 1) {
        v1 = ((uint64_t)(sub_14169da90(this->f0x18_32)));
        if (v1 != 0) {
            sub_144ec8b40();
            v2 = (struct s_14237b160_0 *)sub_14583e680();
            sub_14237b160(v2, *(uint32_u *)v1);
            this->f0x28_8 = 0;
        }
    }
    return;
}

void sub_14237b160(struct s_14237b160_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4;
    struct s_14237b160_32 *v5, *v6;

    v1 = a1->f0x38_32;
    v2 = ((uint64_t)(sub_140504440(((void *)(a1->f0x30_64)), v1, a2)));
    if (v2 == 0) {
        return;
    }
    if (a1->f0x68_64 == v2) {
        sub_142379c00(a1, a2, 0);
        v3 = a1->f0x38_32;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (void *)(a1->f0x30_64 + ((uint64_t)(a2 % v3) << 3));
    v5 = ((struct s_14237b160_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x0_32 != a2) {
        for (;;) {
            v6 = (struct s_14237b160_32 *)v5->f0x10_64;
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x0_32 != a2) {
                v5 = v6;
            } else {
                break;
            }
        }
        v4 = ((char *)((void *)v5)) + 16;
        v5 = v6;
    }
    *(uint64_u *)v4 = v5->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    a1->f0x40_32 = a1->f0x40_32 - 1;
    return;
}
