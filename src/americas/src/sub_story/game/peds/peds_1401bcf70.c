#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/audio/audio_140828960.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

void sub_1401bcf70(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    void *v1;
    struct s_1401bcf70_32 *v2;

    v1 = a1 - 8;
    if (sub_14523f8e0(*(uint64_u *)v1) != 0) {
        v2 = (struct s_1401bcf70_32 *)sub_14523f8e0(*(uint64_u *)v1);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0xa2e57123)   != 0) {
            sub_1401bd010(sub_1401bcfe0(v2), a2, a3, a4); return;
        }
    }
    return;
}

uint64_t sub_1401bcfe0(struct s_1401bcff0_0 *a1)
{
    return sub_1401bcff0(a1);
}

void *sub_1401bcff0(struct s_1401bcff0_0 *a1)
{
    void *v1;

    for (;;) {
        v1 = (void *)a1->f0xc0_64;
        if (v1 != NULL) break;
        a1 = (struct s_1401bcff0_0 *)a1->f0x18_64;
    }
    return v1;
}

void sub_1401bd010(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1401bd010_32 *v1;

    v1 = (struct s_1401bd010_32 *)sub_1401bd080(a1, a4);
    sub_1408298d0((void *)v1 + 32, a2, a3);
    if (__builtin_expect(!!(v1->f0x24_32 != 0 || v1->f0x8_64 == 0), 0)) {
        return;
    }
    if (__builtin_expect(!!(a4 > 1), 0)) {
        sub_140993770(v1); return;
    }
    sub_140828c00(v1); return;
}

void *sub_1401bd080(void *a1, uint32_t a2)
{
    return (void *)(a2 == 2 ? (uint64_t)a1 + 1016 : (uint64_t)a1 + 944);
}
