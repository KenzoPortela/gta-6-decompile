#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14287ad40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ef00.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16390.h"
#include "americas/src/sub_story/game/task/ai_142001e00.h"
#include "americas/src/sub_story/game/script/script_14287ac70.h"
#include "americas/src/sub_story/game/streaming/streaming_142b24ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_142f20590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/animation/animation_14583c460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d18190.h"

int32_t class_1462fb2a0::vf2()
{
    uint8_t v1;
    struct s_140b1ef00_0 *v2;
    struct s_14287ad40_32 *v3;
    uint32_t v4;
    uint16_t v5;
    struct s_14287ad40_33 *v6;
    int64_t v7;
    uint64_t v8, v9, v10, v11;
    uint32_t local_a4;
    uint8_t local_a0[56];

    v1 = this->f0x12508_8;
    if (v1 == 255) {
        return (uint64_t)v1;
    }
    if (v1 == 0) {
        sub_142b25ef0(((struct s_1400262f0_0 *)(*(uint64_u *)&g_14a922f90)));
        v2 = (struct s_140b1ef00_0 *)sub_141b16390(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), 0xc0000002);
        v3 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
        v4 = 0;
        for (;;) {
            v5 = v3->f0x8_16;
            if (v4 >= (uint32_t)sub_14583c460(v5)) break;
            v6 = (struct s_14287ad40_33 *)sub_145d18190(v3->f0x0_64, v5, v4);
            if (v6 == NULL) goto continue_b12;
            v7 = sub_140b1ef00(v2, v6->f0x4_32, v6->f0x8_32);
            local_a4 = *(uint32_u *)&g_1498f70b0;
            sub_144fa9690(((struct s_141fe5280_0 *)(local_a0)), ((struct s_1405334e0_37 *)(v2)), &local_a4, 0);
            if (v7 >= 1) {
                v8 = 0;
                do {
                    v8 = v8 + 1;
                    sub_142ebf6e0(((void *)(v6->f0x10_64)), v6->f0x18_16, (uint32_t)v8, ((struct s_140609c80_0 *)(local_a0)));
                } while ((uint64_t)v7 != v8);
            }
            if (*(uint32_u *)&local_a0[44] != 0) {
                v9 = 0;
                v10 = 0;
                do {
                    sub_14093e830(((struct s_140101200_32 *)(*(uint64_u *)&g_14a922f90)), ((struct s_1400554e0_0 *)(*(uint64_u *)&local_a0[48] + v9)), 0x781e7a31);
                    v10 = v10 + 1;
                    v9 = v9 + 12;
                } while (v10 < *(uint32_u *)&local_a0[44]);
            }
            sub_144fa9760(((struct s_140609c80_0 *)(local_a0)));
            v3 = ((struct s_140038110_0 *)(*(ptr_u *)&g_1498f84b8));
        continue_b12:
            v4 = v4 + 1;
        }
    }
    v11 = sub_142b25fe0(((struct s_140101200_32 *)(*(uint64_u *)&g_14a922f90)), ((char *)((void *)this)) + 8, ((struct s_142b25fe0_2 *)(((char *)((void *)this)) + 0xea6c)));
    if (this->f0x12508_8 == 3 && this->f0x12509_8 == 0) {
        v11 = sub_142f20590(((struct class_146397b60 *)(*(uint64_u *)&g_1492e0448)));
    }
    return v11;
}
