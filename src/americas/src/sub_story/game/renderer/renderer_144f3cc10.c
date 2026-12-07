#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc10.h"
#include "americas/src/sub_story/game/script/script_14018ac70.h"
#include "americas/src/sub_story/game/system/system_140195f10.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

int8_t sub_144f3cc10(struct s_144f3cc10_0 *a1, uint32_t a2)
{
    struct s_144f3cc10_32 *v1;
    uint8_t v2;
    uint64_t v3, v5, v6;
    struct s_144f3cc90_0 *v4;

    v1 = (struct s_144f3cc10_32 *)a1->f0x60_64;
    if (v1 == NULL || (a1->f0x38_8 & 2) == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)(v1->f0x0_64 + 360);
        if (v3 != (uint64_t)sub_1404cba80) {
            v4 = (struct s_144f3cc90_0 *)((fn_t)v3)(v1);
        } else {
            v4 = (void *)v1 + 304;
        }
        sub_144f3cc90(v4);
        v5 = (uint32_t)sub_144e7c6e0(v1);
        sub_145122cc0(v1);
        v6 = sub_144e7c740(a1->f0x60_64, v5);
        v2 = (uint32_t)v6 == a2;
    }
    return v2;
}
