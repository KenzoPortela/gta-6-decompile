#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425a2290.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/audio/audio_140196ad0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"

int32_t sub_1425a2290(struct s_1425a2290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v8;
    uint16_t v5;
    void *v7;
    uint64_t local_18;

    sub_140347fd0(&local_18, &g_14764b500);
    v1 = *(uint32_u *)&g_149e675f4;
    if (v1 == 0) {
        v2 = 0;
        sub_1402c59f0(local_18);
        return v2;
    }
    v3 = ((uint64_t)v1 << 5) + (uint64_t)&g_149e675f8;
    v4 = (uint64_t)&g_149e675f8;
    do {
        if (*(uint32_u *)(v4 + 28) != a2) goto continue_b7;
        v5 = *(uint16_u *)(v4 + 16);
        if (v5 == 0) goto continue_b7;
        v6 = a1->f0xa8_32;
        v7 = *(ptr_u *)(v4 + 8);
        v8 = 0;
        do {
            if (*(uint32_u *)(v7 + (v8 << 2)) == v6) {
                v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_1402c59f0(local_18);
                return v2;
            }
            v8 = v8 + 1;
        } while (v5 != v8);
    continue_b7:
        v4 = v4 + 32;
    } while (v4 != v3);
    v2 = 0;
    sub_1402c59f0(local_18);
    return v2;
}
