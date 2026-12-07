#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413ac570.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

int32_t sub_1413ac570(struct s_1413ac570_0 *a1)
{
    struct s_140d87a10_0 *v1;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0xa8_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
    }
    sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)a1)) + 168)));
    ((struct class_1461d8910 *)((struct class_1461d8910 *)((uint64_t)a1 + 208)))->vf1();
    a1->f0x108_32 = 0;
    a1->f0x114_64 = 0;
    a1->f0x11c_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = 0;
    return 0;
}

uint64_t class_1461d8910::vf1()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 24;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    this->f0x10_64 = 0;
    ((struct class_14631ec50 *)((struct class_14631ec50 *)this))->vf1();
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
