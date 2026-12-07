#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d56bb0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5c0.h"

int8_t sub_143d56bb0(struct s_143d56bb0_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint64_t v2, v5, v6, v9;
    struct s_143d56bb0_33 *v4;
    struct s_143d56bb0_34 *v7;
    uint16_t v8, v10;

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
        return 0;
    }
    if (a1->f0x2c4_32 == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = (struct s_143d56bb0_34 *)sub_14552b5c0(*(uint32_u *)(a1->f0x2c8_64 + v5 + 56), v1);
        if (v7 == NULL) goto continue_b15;
        v8 = *(uint16_u *)(a1->f0x2c8_64 + v5 + 178);
        v9 = sub_140193d70(v7, a2, 1);
        if ((uint16_t)v9 == 0xffff) {
            v10 = 0xffff;
        } else {
            v10 = *(uint16_u *)(*(uint64_u *)(v7->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v9 * 5) << 4) + 72);
        }
        if (v8 == v10) {
            return 1;
        }
    continue_b15:
        v6 = v6 + 1;
        v5 = v5 + 1344;
    } while (v6 < a1->f0x2c4_32);
    return 0;
}
