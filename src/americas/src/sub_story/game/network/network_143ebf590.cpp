#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf590.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/network/network_1420a1aa0.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"

uint64_t class_14630bae0::dtor()
{
    this->vt = ((struct class_14630bae0_vtbl *)((void *)&g_14630bae0));
    return this->sub_143ebf5a0();
}

uint64_t class_14630bae0::sub_143ebf5a0()
{
    uint16_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1498fa140)));
    sub_1420a1aa0();
    v1 = *(uint16_u *)&g_1498fa190;
    if (v1 == 0) {
        return sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140)));
    }
    v2 = *(ptr_u *)&g_1498fa188;
    v3 = v2;
    v4 = (uint32_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)this) {
        if (v4 == 8) {
            return sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140)));
        }
        v3 = ((char *)(v3)) + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if (!((v5 >> 34) & 1)) {
        sub_143ebf620(((char *)(v2)) + (v5 & 0x3fffffff8));
    }
    return sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140)));
}

void sub_143ebf620(void *a1)
{
    sub_143ebf630(a1, ((char *)(a1)) + 8); return;
}

void *sub_143ebf630(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4, *v5;

    if (a1 == a2) {
        return a1;
    }
    v1 = *(uint16_u *)&g_1498fa190;
    v2 = (v1 << 3) + *(uint64_u *)&g_1498fa188;
    v3 = a2;
    v4 = a1;
    while ((uint64_t)v3 != v2) {
        v5 = ((char *)(v3)) + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = ((char *)(v4)) + 8;
    }
    *(uint16_u *)&g_1498fa190 = v1 - (((uint32_t)(uint64_t)a2 - (uint32_t)(uint64_t)a1) >> 3);
    return a1;
}
