#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d1110.h"
#include "americas/src/sub_story/game/frontend/frontend_14168dba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fc00.h"

uint64_t class_14671d5b0__vf4(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14abbbb68;
    if (v1 == 0) {
        v1 = sub_14168dba0(*(uint32_u *)(*(uint64_u *)&g_146ded0b8 + 104));
        *(uint64_u *)&g_14abbbb68 = v1;
        if (v1 == 0) {
            return 0;
        }
    }
    return ((fn_t)v1)();
}
