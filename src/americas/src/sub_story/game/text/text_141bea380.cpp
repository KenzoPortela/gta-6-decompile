#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141bea380.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/text/text_141bea480.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/text/text_1458d1820.h"

struct class_14651f060 *class_14651f060::ctor()
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[56];
    uint8_t local_30[32];

    sub_144fc2180(0, ((void *)("Game Logic")));
    *(uint64_u *)&local_68[32] = 0x50102d5b1f4f4de;
    *(uint64_u *)&local_68[40] = 0x12f0bb0e07fd0505;
    *(uint64_u *)&local_68[47] = 0xa416070d02000c12;
    *(uint8_t *)&local_68[55] = 1;
    v1 = 0;
    v2 = 114;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 56) = *(uint8_t *)(v3 + 32) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    this->vt = ((struct class_14651f060_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0xbdfbfe1;
    sub_141279100(this, local_30, 1);
    if (*(uint8_t *)&local_68[55] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 79) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    this->vt = ((struct class_14651f060_vtbl *)((void *)&g_14651f060));
    sub_141bea480(((struct s_141bea480_0 *)(((char *)((void *)this)) + 16)));
    sub_1458d1820(((struct s_1458d1820_0 *)(((char *)((void *)this)) + 528)));
    sub_1458d1820(((struct s_1458d1820_0 *)(((char *)((void *)this)) + 712)));
    sub_1458d1820(((struct s_1458d1820_0 *)(((char *)((void *)this)) + 896)));
    sub_1458d1820(((struct s_1458d1820_0 *)(((char *)((void *)this)) + 1080)));
    sub_1458d1820(((struct s_1458d1820_0 *)(((char *)((void *)this)) + 1264)));
    return this;
}
