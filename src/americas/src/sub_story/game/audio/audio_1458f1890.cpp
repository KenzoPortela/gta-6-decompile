#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f1890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/task/ai_142ce6690.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"

uint64_t class_14635a7c0::vf19(struct s_14055b390_1 *a2)
{
    struct s_1458f1890_32 *v1;
    void *v2, *v4;
    uint32_t v3, v6, v8;
    struct s_1458f1890_33 *v5;
    uint64_t v7;
    struct s_1458f1890_34 *v9;
    uint8_t local_148[232];

    sub_140d92eb0(((struct s_140c13470_0 *)(local_148)), this->f0x8_32, 6);
    *(uint8_t *)&local_148[87] = this->f0xc_8;
    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)a2->f0x108_64;
    v3 = v1->f0x8_32;
    v4 = (void *)v1->f0x0_64;
    v5 = (struct s_1458f1890_33 *)sub_144f3e9a0(*(uint32_u *)(((char *)(v4)) + (*(uint32_u *)v2 & 0x1ffff) * v3 + 156), 0, 0xffffffff);
    if (v5 == NULL) {
        v6 = v3;
        v7 = ((uint64_t)(sub_140d93a80(((struct s_1400016d0_33 *)(((char *)(v4)) + (*(uint32_u *)v2 & 0x1ffff) * v6)), ((struct s_140d93a80_1 *)(local_148)))));
        return v7;
    }
    v8 = v5->f0xd0_32;
    if ((uint8_t)sub_1452fec40(v8, ((struct class_146628a10 *)(v5->f0x1e0_64)), 0) == 0) {
        v6 = v3;
        v7 = ((uint64_t)(sub_140d93a80(((struct s_1400016d0_33 *)(((char *)(v4)) + (*(uint32_u *)v2 & 0x1ffff) * v6)), ((struct s_140d93a80_1 *)(local_148)))));
        return v7;
    }
    if ((v8 & 0x3800) == 2048) {
        *(uint32_u *)&local_148[228] = (int32_t)(v8 << 14) >> 28;
    }
    if (this->f0xd_8 != 1) {
        v6 = v3;
    } else {
        v7 = sub_1458f1990(v5);
        if ((uint8_t)v7 != 0) {
            return v7;
        }
        v9 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = (void *)a2->f0x108_64;
        v6 = v9->f0x8_32;
        v4 = (void *)v9->f0x0_64;
    }
    v7 = ((uint64_t)(sub_140d93a80(((struct s_1400016d0_33 *)(((char *)(v4)) + (*(uint32_u *)v2 & 0x1ffff) * v6)), ((struct s_140d93a80_1 *)(local_148)))));
    return v7;
}
