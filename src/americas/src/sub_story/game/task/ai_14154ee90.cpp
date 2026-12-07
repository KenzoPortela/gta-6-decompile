#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14154ee90.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/task/ai_14068ade0.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"

uint64_t class_14631d310::vf14()
{
    struct s_140d87a10_0 *v1;

    v1 = (struct s_140d87a10_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(this->f0x260_64)));
    if (v1 != NULL) {
        sub_140d87a10(v1, 0);
        sub_14068ade0(((struct s_140322280_0 *)(((char *)((void *)this)) + 608)));
    }
    return ((struct class_14631d270 *)((struct class_14631d270 *)this))->vf14();
}

uint64_t class_14631d270::vf14()
{
    sub_14154ef30(((struct class_146627d10 *)(this)));
    this->f0x68_64 = 0;
    this->f0x70_32 = 0x1ffff;
    this->f0x250_64 = 0xffff00000000;
    this->f0x258_16 = 1;
    this->f0x25c_32 = 0xffffffff;
    return 0xffff00000000;
}
