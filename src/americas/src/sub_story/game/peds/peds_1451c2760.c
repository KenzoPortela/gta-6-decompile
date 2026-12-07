#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451c2760.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_1451c2760(uint32_t a1, struct s_1451c2760_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v7;
    int64_t v2, v3;
    struct s_1451c2760_33 *v4;
    struct s_1451c2760_34 *v5;
    void *v6;
    uint64_t v8;
    uint32_t local_2c;

    if ((*(uint8_t *)(sub_144e24670(a1) + 305) & 1) == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = a2->f0x118_32;
    v2 = (uint16_t)((int16_t)v1 > 1 ? v1 : 1);
    for (;;) {
        v3 = (int32_t)((uint32_t)sub_144eb6c10(a2) - 1);
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v2 < v3);
        if (v2 >= v3) {
            return rbx;
        }
        v4 = (struct s_1451c2760_33 *)sub_144eb7050(a2, (uint32_t)v2);
        if (v4 == NULL || (v4->f0xc_8 & 4) == 0) goto continue_b5;
        v5 = (struct s_1451c2760_34 *)sub_144eb7050(a2, (uint32_t)(v2 - 1));
        if (v5 == NULL) goto continue_b5;
        v6 = (void *)a2 + (v2 << 3);
        v7 = *(uint32_u *)(v6 + 8);
        local_2c = v7;
        if (v5->f0x14_32 == v7) break;
        if (*(uint16_u *)(v6 - 8) == 0xffff) {
            v8 = 0;
        } else {
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)(v6 - 2);
        }
        if ((uint8_t)sub_1402f8b50(*(uint64_u *)&g_14a9e88c0, v4, v5, v8, &local_2c) == 0) {
            return rbx;
        }
    continue_b5:
        v2 = v2 + 1;
    }
    rbx = 0;
    return rbx;
}
