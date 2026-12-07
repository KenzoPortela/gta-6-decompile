#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1f030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14186bbc0.h"

int8_t sub_143c1f030(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_143c1f030_32 *v1;
    uint16_t v2;
    struct s_143c1f030_33 *v3, *v5;
    uint64_t v4, v6, v10;
    void *v7, *v9;
    uint32_t v8;

    v1 = (struct s_143c1f030_32 *)sub_14186bbc0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143c1f030_33 *)v1->f0x8_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a2 ? v6 : ~v6 + v4;
        v5 = (struct s_143c1f030_33 *)(v8 < a2 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a2) {
        v9 = (void *)v5->f0x8_64;
        if (v9 != NULL) {
            v10 = VCALL(v9, 1)(v9, 4, v4, v6);
            if ((uint8_t)v10 != 0) {
                *(uint128_t *)a3 = *(uint128_t *)(v9 + 16);
                return 1;
            }
        }
    }
    return 0;
}
