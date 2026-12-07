#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d9fd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_1404f3690.h"
#include "americas/src/sub_story/game/network/network_140c8e2d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbd6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ca730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425d9fd0(uint32_t a1)
{
    struct s_1425ca730_0 *v1;
    struct s_1425ca5d0_0 *v2;
    struct class_146202ad0 *v3;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_148f05d50;
    if (v1 != NULL) {
        sub_1425ca730(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 152);
        *(uint64_u *)&g_148f05d50 = 0;
    }
    v2 = *(ptr_u *)&g_148f05d40;
    if (v2 != NULL) {
        sub_1425ca5d0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 224);
        *(uint64_u *)&g_148f05d40 = 0;
    }
    v3 = *(ptr_u *)&g_148f02dd8;
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 1);
        *(uint64_u *)&g_148f02dd8 = 0;
    }
    return;
}
