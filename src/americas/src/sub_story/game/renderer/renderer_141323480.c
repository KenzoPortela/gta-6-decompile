#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141323480.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141323500.h"

uint64_t sub_141323480(struct s_141323480_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    v2 = v1 <= (uint64_t)a1;
    if (__builtin_expect(!!(((v1 + 0x1fffff >= (uint64_t)a1) & v2) == 1), 0)) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            v4 = v4 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v4) = 1;
            a1 = (struct s_141323480_0 *)local_8;
        }
    } else {
        v4 = (v1 & 0xffffffffffffff00) | v2;
    }
    if (a1 == NULL) {
        v5 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        v5 = sub_141323500(a1->f0x18_64);
    }
    return v5;
}
