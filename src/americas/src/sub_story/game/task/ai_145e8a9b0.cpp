#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145e8a9b0.h"
#include "americas/src/sub_story/game/audio/audio_140084520.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_144efb600.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"
#include "americas/src/sub_story/game/task/ai_144ff6990.h"
#include "americas/src/sub_story/game/task/ai_144ff69c0.h"

struct class_1466c8690 *class_1466c8690::ctor_2(struct s_1403b4b40_34 *a2)
{
    this->vt = ((struct class_1466c8690_vtbl *)((void *)&g_1466c8688));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    sub_144ff6bf0(((struct s_1400854e0_0 *)(((char *)((void *)this)) + 16)));
    sub_144ff6990(this, a2);
    this->vt = ((struct class_1466c8690_vtbl *)((void *)&g_1466c8690));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 89) = 0;
    sub_144f00f10(((struct s_1401f5f50_1 *)(((char *)((void *)this)) + 105)));
    sub_144f00f10(((struct s_1401f5f50_1 *)(((char *)((void *)this)) + 113)));
    this->f0xac_8 = 0;
    this->f0xae_16 = 0;
    return this;
}
