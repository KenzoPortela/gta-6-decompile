#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142055010.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14100aec0.h"

void *sub_142055010(struct s_142055010_0 *a1)
{
    uint64_t v1, v2, v4, v5, v7;
    uint8_t v3, v6;
    void *v8;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    local_8 = (uint64_t)a1;
    v2 = v1 + 0x1fffff;
    v3 = (v2 >= (uint64_t)a1) & (v1 <= (uint64_t)a1);
    if (v3 == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        v6 = (uint64_t)&local_8 < v4;
        v7 = (v2 & 0xffffffffffffff00) | v6;
        if (((v5 > 0xffffff) | v6) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            a1 = (struct s_142055010_0 *)local_8;
        }
    } else {
        v7 = (v2 & 0xffffffffffffff00) | v3;
    }
    if (a1 == NULL) {
        v8 = (void *)&g_14678d1bb;
    } else {
        v8 = (void *)sub_14100b8b0(a1->f0x18_64, v7);
    }
    return v8;
}
