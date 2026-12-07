#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e5a800.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a48c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e5a800(struct s_142e5a800_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v6, v7;
    struct s_142e5a800_32 *v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        if (a1->f0xa_16 != 0) {
            v2 = a1->f0x0_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b10;
        if (v5->f0x2a_16 != 0) {
            v6 = v5->f0x20_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        if (v5->f0x12_16 != 0) {
            v7 = v5->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 48);
        v4 = a1->f0x8_16;
    continue_b10:
        v3 = v3 + 1;
    } while (v3 < v4);
    if (a1->f0xa_16 != 0) {
        v2 = a1->f0x0_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142e5a890(void)
{
    return *(ptr_u *)&g_146a3e808;
}

struct s_142e5a8e0_0 *sub_142e5a8a0(void)
{
    struct s_142e5a8e0_0 *v1;

    v1 = (struct s_142e5a8e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_142e5a8e0(v1);
    }
    return v1;
}

void sub_142e5a8d0(uint64_t a1, struct s_142e5a8e0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e5a8e0(a2); return;
}

struct s_142e5a8e0_0 *sub_142e5a8e0(struct s_142e5a8e0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0x3f8000003fe66666;
    return a1;
}

struct class_14659e650 *sub_142e5a900(void)
{
    return *(ptr_u *)&g_146a3e760;
}

void sub_142e5a910(uint64_t a1, struct s_142e5a800_0 *a2)
{
    sub_142e5a800(a2); return;
}
