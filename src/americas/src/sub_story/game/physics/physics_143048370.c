#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143048370.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/physics/physics_1414739b0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_143030380.h"

int8_t sub_143048370(struct s_143048370_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v8, v10, v12;
    uint32_t v3, v4;
    struct s_143048370_32 *v5;
    uint16_t v6;
    struct s_143048370_33 *v7, *v9;
    void *v11;
    uint64_t local_30;
    uint64_t local_28;

    *(uint32_u *)a2 = 0;
    if (sub_1414739b0(a3) == 0) {
        return 0;
    }
    sub_14278edc0(&local_28, a3);
    v1 = local_28;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_14059eba0(a1->f0x128_64, a1->f0x130_16, v1);
    if (v2 != 0) {
        v3 = *(uint32_u *)v2;
        if (v3 != 0) {
            v4 = v3;
            *(uint32_u *)a2 = v4;
            return 1;
        }
    }
    local_30 = 0;
    sub_143030380(a1, &local_30, 0, 0);
    v5 = (struct s_143048370_32 *)local_30;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x10_16;
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_143048370_33 *)v5->f0x8_64;
    v8 = v6;
    v9 = v7;
    do {
        v10 = v8 >> 1;
        v11 = (void *)v9 + (v10 << 4);
        v12 = *(uint64_u *)v11;
        v8 = v12 >= v1 ? v10 : ~v10 + v8;
        v9 = (struct s_143048370_33 *)(v12 < v1 ? (uint64_t)v11 + 16 : (uint64_t)v9);
    } while ((int64_t)v8 > 0);
    if ((uint64_t)v9 != (uint64_t)v7 + ((uint32_t)v6 << 4) && v9->f0x0_64 == v1) {
        v4 = v9->f0x8_32;
        *(uint32_u *)a2 = v4;
        return 1;
    }
    return 0;
}
