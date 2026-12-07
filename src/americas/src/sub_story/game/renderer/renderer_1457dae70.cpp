#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/audio/audio_1405c6160.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c29d0.h"

void class_1461a16d0::vf26()
{
    struct class_146195790 *v1;

    ((struct class_146310470 *)((struct class_146310470 *)this))->vf26();
    if ((uint8_t)sub_1457daf10(this->f0x1e8_32, this->f0x1ec_32) == 0) {
        this->sub_1422c2ab0(); return;
    }
    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    this->f0x1c8_64 = 0;
    this->f0x1c0_64 = ((uint64_t)(sub_1457daf00(this, ((uint64_t)(sub_1419c60e0)), 0, ((char *)((void *)this)) + 456)));
    v1->vt->vf27(v1, ((char *)((void *)this)) + 448, 0, ((char *)((void *)this)) + 456); return;
}

void *sub_1457daf00(void *a1, uint64_t a2, int32_t a3, void *a4)
{
    *(uint64_u *)a4 = a2;
    return ((char *)(a1)) + a3;
}

int8_t sub_1457daf10(uint32_t a1, uint32_t a2)
{
    return (a2 == 0) | (a1 == 0);
}
