#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf910.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/network/network_1420a1aa0.h"
#include "americas/src/sub_story/game/network/network_143eba510.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"
#include "americas/src/sub_story/game/network/network_145dc3f10.h"

void class_14630bae0::sub_143ebf910()
{
    void *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6;

    sub_140019ba0(((struct s_140004b40_0 *)(&g_1498fa140)));
    sub_1420a1aa0();
    v1 = *(ptr_u *)&g_1498fa188;
    v2 = *(uint16_u *)&g_1498fa190;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            if (*(uint64_u *)(((char *)(v1)) + v4) == (uint64_t)this) {
                sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140))); return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (v2 == *(uint16_u *)&g_1498fa198) {
        sub_145dc3f10((uint64_t)v2 + 16, v2);
        v5 = *(uint16_u *)&g_1498fa190;
        v1 = *(ptr_u *)&g_1498fa188;
        v6 = v5;
    } else {
        v5 = v2;
        v6 = v2;
    }
    *(uint16_u *)&g_1498fa190 = (uint32_t)v5 + 1;
    *(ptr_u *)(((char *)(v1)) + (v6 << 3)) = this;
    sub_144deb500(((struct s_140004b40_0 *)(&g_1498fa140))); return;
}
