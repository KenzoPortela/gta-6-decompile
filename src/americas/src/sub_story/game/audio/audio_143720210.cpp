#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143720210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d0410.h"
#include "americas/src/sub_story/game/task/ai_14371ffb0.h"
#include "americas/src/sub_story/game/script/script_143720180.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"

int8_t class_1464f4d30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ffb0_1 *v1;
    uint64_t v2, v7, v9;
    uint32_t v3, v11;
    uint16_t v4;
    uint8_t v5;
    struct s_143720210_32 *v6, *v8;
    void *v10;
    struct s_143720210_33 *v12;
    uint8_t local_50[53];

    v1 = (struct s_14371ffb0_1 *)sub_144e6ea00(a2, this->f0x14_32);
    v2 = sub_14371ffb0(this->f0x10_32, v1);
    sub_14528ff20(((struct s_14528ff20_0 *)(local_50)), (uint32_t)v2);
    if (*(uint8_t *)&local_50[52] != 1) {
        return 0;
    }
    v3 = *(uint32_u *)local_50;
    if (v3 != this->f0x18_32) {
        return 0;
    }
    v4 = *(uint16_u *)&g_14ab76988;
    v5 = 1;
    if (v4 == 0) {
        return v5;
    }
    v6 = ((struct s_143720210_32 *)(*(ptr_u *)&g_14ab76980));
    v7 = v4;
    v8 = v6;
    do {
        v9 = v7 >> 1;
        v10 = ((char *)((void *)v8)) + (v9 << 4);
        v11 = *(uint32_u *)v10;
        v7 = v11 >= (uint32_t)v2 ? v9 : ~v9 + v7;
        v8 = (struct s_143720210_32 *)(v11 < (uint32_t)v2 ? (uint64_t)v10 + 16 : (uint64_t)v8);
    } while ((int64_t)v7 > 0);
    if ((uint64_t)v8 == (uint64_t)v6 + ((uint32_t)v4 << 4) || v8->f0x0_32 != (uint32_t)v2) {
        return v5;
    }
    v12 = (struct s_143720210_33 *)v8->f0x8_64;
    if (v12 == NULL) {
        return v5;
    }
    return v12->f0x428_64 != 0;
}
