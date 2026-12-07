#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14208ec30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/script/script_140c96470.h"
#include "americas/src/sub_story/game/renderer/renderer_141414230.h"

int32_t sub_14208ec30(struct s_14208ec30_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v5, v6;
    struct s_14208ec30_33 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)v2;
        if (v4 == NULL) {
            v3 = NULL;
        } else if ((v4->f0x154_8 & 1) == 0) {
            v3 = NULL;
        } else {
            v3 = (void *)v4->f0x48_64;
        }
    }
    if (v3 != v1) {
        return 0xffffffff;
    }
    if (a1->f0x2c4_32 == 0) {
        return 0xffffffff;
    }
    v5 = 0;
    v6 = 0;
    for (;;) {
        if ((uint8_t)sub_141414990(a1->f0x2c8_64 + v5, v1, a2) != 0) break;
        v6 = v6 + 1;
        if (v6 >= a1->f0x2c4_32) {
            return 0xffffffff;
        }
        v5 = v5 + 1344;
    }
    return v6;
}
