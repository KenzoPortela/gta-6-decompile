#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd600.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/scene/scene_1442c9970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7020__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442cd650(a2, a3);
    return a2;
}

int8_t class_1465d7020__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xe551d3cc);
}

void *class_1465d7020__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe551d3cc;
    return a2;
}

void sub_1442cd650(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1415c6360(a1, *(uint32_u *)&g_149aa3a6c, *(uint64_u *)&g_149aa3a70, a2, 0);
    return;
}

void sub_1442cd680(uint64_t a1, struct class_1465d6fd0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d6fd0;
    }
    return;
}

int8_t class_1465d6fd0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xfff2fbb3);
}

void *class_1465d6fd0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xfff2fbb3;
    return a2;
}

void sub_1442cd6c0(uint64_t a1, struct class_1465d6f80 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d6f80;
    }
    return;
}

void *class_1465d6f80__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442cd720(a2, a3);
    return a2;
}

int8_t class_1465d6f80__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x8f2b8694);
}

void *class_1465d6f80__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8f2b8694;
    return a2;
}

void sub_1442cd720(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1442c9970(a1, *(uint32_u *)&g_149aa3a9c, *(uint64_u *)&g_149aa3aa0, a2); return;
}

void sub_1442cd740(uint64_t a1, struct class_1465d6f30 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1465d6f30;
    }
    return;
}

void *class_1465d6f30__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442cd7a0(a2, a3);
    return a2;
}

int8_t class_1465d6f30__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0xbf9839e0);
}

void *class_1465d6f30__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbf9839e0;
    return a2;
}

void sub_1442cd7a0(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1415c6360(a1, *(uint32_u *)&g_149aa3a8c, *(uint64_u *)&g_149aa3a90, a2, 0);
    return;
}
