#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47600.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t sub_144f47600(uint32_t a1, uint64_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144f47600_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4, *v6;
    struct s_144f47600_33 *v5;
    uint32_t v7;
    uint8_t v8, v9;

    v1 = (struct s_144f47600_32 *)sub_144eda700(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x11_8 & 4) == 0) {
        return 0;
    }
    if ((a3 & a4) != 0) {
        return 1;
    }
    if ((uint8_t)a2 == 0) {
        v2 = v1->f0xfaa0_32;
        v3 = sub_1409c7c50(v1, (uint32_t)v2);
        if ((uint8_t)v3 == 0) {
            return 1;
        }
        v3 = (int64_t)v2 * 1744;
        v4 = (void *)v1 + v3;
        v5 = *(ptr_u *)(v4 + 0xfed8);
        if (v5 == NULL) {
            return 1;
        }
        v6 = v4 + 0xfac0;
        v7 = *(uint32_u *)(v4 + 0x10138);
        v3 = sub_1413c4ae0(*(uint8_t *)(v4 + 0xfaf9), (uint8_t)v7, a1);
        if ((v5->f0xb0_8 & 0x20) == 0) {
            return 1;
        }
        v8 = *(uint8_t *)(v6 + (uint64_t)*(uint32_u *)(v4 + 0xfc40) * 320 + 672);
        v9 = v3;
    } else {
        v3 = v1->f0xf8_64;
        if (v3 == 0 || (*(uint8_t *)(v3 + 176) & 0x20) == 0) {
            return 1;
        }
        v8 = v1->f0x116_8;
        v9 = v1->f0x115_8;
    }
    if ((v8 | a4) != 1) {
        return 0;
    }
    if (((v9 ^ 1) | a3) != 0) {
        v3 = 0;
        return 1;
    }
    return 0;
}
