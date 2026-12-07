#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"

uint64_t sub_140302820(void *a1, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3, v5;
    struct s_140302820_33 *v4;
    struct s_140302820_34 *v6;
    int16_t v7;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v2 = (void *)(v1 + ((uint32_t)(uint16_t)a2 << 4));
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return v1;
    }
    if ((a2 & 0xffff00000000) == 0xfffe00000000) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        return v1;
    }
    v4 = *(ptr_u *)v2;
    if (v4 == NULL) {
        v3 = 0;
        v1 = (uint64_t)v2;
        *(uint32_u *)a1 = v3;
        return v1;
    }
    v5 = v4->f0x155_8;
    if ((((v5 & 0xfffffffe) != 2) & (v5 - 11 > 5)) != 0) {
        v1 = sub_1451ee050(a2);
        if (v1 == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)(v1 + 28);
        }
    } else {
        v1 = sub_140193d70(v4, a2, 1);
        if ((uint16_t)v1 == 0xffff) {
            v3 = 0;
        } else {
            v6 = (struct s_140302820_34 *)v4->f0x1a8_64;
            v7 = *(uint16_u *)(v6->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v1 * 5) << 4) + 72);
            if (v7 == -1) {
                v3 = 0;
                v1 = v7;
            } else {
                v1 = (int64_t)v7 * 112;
                v3 = *(uint32_u *)(v6->f0x20_64 + v1 + 8);
            }
        }
    }
    *(uint32_u *)a1 = v3;
    return v1;
}
