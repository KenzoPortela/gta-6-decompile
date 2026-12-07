#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aa090.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/physics/physics_144fce050.h"

uint64_t sub_1414aa090(struct s_1414aa090_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v7, v17;
    int64_t v5;
    uint32_t v8, v9, v10, v11;
    bool v12;
    uint8_t v13;
    uint32_t v14, v15, v16;

    v1 = *(uint16_u *)&g_148fdfb90;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_148fdfb88;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v4 + v3 * 44;
        if (*(uint32_u *)v6 < a2) {
            v3 = ~v3 + v5;
            v4 = v6 + 44;
        }
        v5 = v3;
    } while (v5 > 0);
    v7 = (uint64_t)v1 * 44;
    if ((uint64_t)v4 == (uint64_t)v2 + v7 || *(uint32_u *)v4 != a2) {
        return v7;
    }
    v8 = a1->f0x130_32;
    if (v8 == a2) {
        return v7;
    }
    v9 = a1->f0x148_32;
    if (v9 == a2) {
        return v7;
    }
    v10 = a1->f0x160_32;
    if (v10 == a2) {
        return v7;
    }
    v11 = a1->f0x178_32;
    if (v11 == a2) {
        return v11;
    }
    v12 = v8 != 0;
    v13 = (v9 == 0) & v12;
    v14 = v13 == 0 ? (int32_t)-(int32_t)v12 : 1;
    v15 = v13 == (uint8_t)v12 ? v14 : (v10 != 0 ? v14 : 2);
    v16 = v15 > -1 ? v15 : (v11 != 0 ? v15 : 3);
    if (v16 >= 0) {
        v17 = (uint64_t)a1 + 288 + (uint64_t)(uint32_t)v16 * 24 + 16;
        if (*(uint32_u *)v17 != a2) {
            *(uint32_u *)v17 = a2;
        }
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v16 << 2) + 408) = a2;
        return sub_144fce050(a1);
    }
    return (uint32_t)v16;
}
