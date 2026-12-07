#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aaa410.h"
#include "americas/src/sub_story/game/task/ai_1412790a0.h"
#include "americas/src/sub_story/game/task/ai_141279100.h"
#include "americas/src/sub_story/game/stats/stats_141aaa580.h"

struct class_1466594d0 *class_1466594d0::ctor()
{
    uint64_t v1, v2, v3;
    uint8_t local_48[48];
    uint8_t local_18[16];

    *(uint64_u *)&local_48[39] = 0x56263f2033057021;
    *(uint64_u *)&local_48[32] = 0x21212438282b2c1a;
    *(uint8_t *)&local_48[47] = 1;
    v1 = 16;
    do {
        v2 = (uint64_t)local_48 + v1;
        *(uint8_t *)(v2 + 32) = (uint8_t)(v1 + 56) ^ *(uint8_t *)(v2 + 16);
        v1 = v1 + 1;
    } while (v1 != 31);
    this->vt = ((struct class_1466594d0_vtbl *)((void *)&g_146727710));
    this->f0x8_32 = 0x75d675f4;
    sub_141279100(this, local_18, 1);
    if (*(uint8_t *)&local_48[47] == 1) {
        v3 = 0xfffffffffffffff1;
        do {
            *(uint8_t *)(local_48 + v3 + 63) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    this->vt = ((struct class_1466594d0_vtbl *)((void *)&g_1466594d0));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 16)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 56)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 96)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 136)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 176)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 216)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 256)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 296)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 336)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 376)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 416)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 456)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 496)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 536)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 576)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 616)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 656)));
    sub_141aaa580(((struct s_141aaa580_0 *)(((char *)((void *)this)) + 696)));
    this->f0x2e0_32 = 0;
    return this;
}
