#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b78780.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b78780(uint64_t a1, void *a2)
{
    sub_142b78790(a2 + 16); return;
}

void sub_142b78790(struct s_142b78790_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v1 + v4 + 32));
            v4 = v4 + 40;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_146335898 *sub_142b78800(void)
{
    struct class_146335898 *v1;

    v1 = (struct class_146335898 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146335898;
    }
    return v1;
}

void sub_142b78830(uint64_t a1, struct class_146335898 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_146335898;
    }
    return;
}

struct class_14659e650 *class_146335898__vf1(void)
{
    return *(ptr_u *)&g_1469bb308;
}

struct class_14659e650 *sub_142b78850(void)
{
    return *(ptr_u *)&g_1469bb2e8;
}

void sub_142b78860(uint64_t a1, struct s_142b78790_0 *a2)
{
    sub_142b78790(a2); return;
}
