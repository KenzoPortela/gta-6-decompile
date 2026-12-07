#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ceef70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ceef70(uint64_t a1, struct s_142ceef70_1 *a2)
{
    sub_142ceef80(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142ceef80(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_142ceefd0(*(uint64_u *)(v3 + 8), *(uint16_u *)(v3 + 18));
        v2 = v2 + 24;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142ceefd0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 6;
    v2 = 0;
    do {
        sub_140164010(*(uint64_u *)(a1 + v2));
        v2 = v2 + 64;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14659e650 *sub_142cef020(void)
{
    return *(ptr_u *)&g_1469ed438;
}

void sub_142cef030(uint64_t a1, struct s_142cef030_1 *a2)
{
    sub_142ceefd0(a2->f0x0_64, a2->f0xa_16); return;
}
