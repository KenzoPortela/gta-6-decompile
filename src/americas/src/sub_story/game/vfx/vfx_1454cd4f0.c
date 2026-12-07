#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1940.h"
#include "americas/src/sub_story/game/stats/stats_1404e19d0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/vfx/vfx_140ed3140.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/vfx/vfx_1421264b0.h"

int8_t sub_1454cd4f0(struct s_1454cd4f0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2, v3, v10, v11;
    struct s_1454cd4f0_32 *v4, *v7, *v12, *v14;
    struct s_1404e1970_0 *v5;
    uint32_t v6;
    bool v8;
    uint64_t v9;
    struct s_140ed3180_0 *v13;

    v1 = a1->f0x54_8;
    if (((~v1 | (uint8_t)a2) & 1) == 0) {
        if ((v1 & 2) != 0) {
            sub_14129ffd0(a1->f0x40_64);
            v2 = a1->f0x54_8;
            a2 = (uint32_t)a2;
        } else {
            v2 = v1;
        }
        if ((v2 & 0xc) != 4) {
            v3 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            a1->f0x54_8 = v3;
            return v3;
        }
        v4 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
        v5 = (struct s_1404e1970_0 *)v4->f0xd0_64;
        sub_1404e1940(v4->f0xcc_32, v5);
        v6 = a2;
    } else {
        if (((~(uint8_t)a2 | v1) & 1) != 0) {
            v3 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            a1->f0x54_8 = v3;
            return v3;
        }
        v7 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
        v8 = (v7->f0x204_8 & 0x18) == 0;
        v9 = (uint64_t)v7 + ((uint64_t)v8 << 1) + 517;
        *(uint8_t *)v9 = *(uint8_t *)v9 | (uint8_t)(v8 ? (uint32_t)16 : 2);
        v10 = a1->f0x54_8;
        if ((v10 & 2) == 0) {
            v11 = v10;
        } else {
            v12 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
            v13 = (struct s_140ed3180_0 *)v12->f0x90_64;
            sub_140ed3140(v12->f0x8c_32, v13, a1->f0x38_64);
            v11 = a1->f0x54_8;
            a2 = (uint32_t)a2;
        }
        if ((v11 & 0xc) != 4) {
            v3 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
            a1->f0x54_8 = v3;
            return v3;
        }
        v14 = (struct s_1454cd4f0_32 *)a1->f0x40_64;
        sub_1404e19d0(v14, a1->f0x38_64);
        v6 = a2;
    }
    a2 = v6;
    v3 = (a1->f0x54_8 & 0xfe) | (uint8_t)a2;
    a1->f0x54_8 = v3;
    return v3;
}
