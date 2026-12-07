#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb95c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1412903b0.h"
#include "americas/src/sub_story/game/script/script_14183c160.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145857140.h"

void sub_142cb95c0(uint64_t a1, struct s_142cb95d0_0 *a2)
{
    sub_142cb95d0(a2); return;
}

void sub_142cb95d0(struct s_142cb95d0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    struct s_142cb9640_0 *v4;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_142cb9640(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v3 = a1->f0x8_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x0_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_142cb9640(struct s_142cb9640_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v5;
    void *v4;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_14183c160(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v3 = a1->f0x18_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

struct class_14659e650 *sub_142cb96b0(void)
{
    return *(ptr_u *)&g_146a0b5e8;
}

void sub_142cb96c0(uint64_t a1, struct s_145857170_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145857170(a2); return;
    }
    return;
}

void sub_142cb96d0(uint64_t a1, struct s_142cb9640_0 *a2)
{
    sub_142cb9640(a2); return;
}
