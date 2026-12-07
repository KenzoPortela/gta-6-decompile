#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#include "americas/src/sub_story/game/audio/audio_140677470.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"

struct class_1462f8c70 *class_1462f8c70::ctor(uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    v2 = a6;
    ((struct class_146188928 *)((struct class_146188928 *)this))->ctor_3(a2, a7);
    this->vt = ((struct class_1462f8c70_vtbl *)((void *)&g_1462f8c70));
    *(uint128_t *)(((char *)((void *)this)) + 16) = *(uint128_t *)a3;
    *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)a4;
    *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)v1;
    this->f0x40_32 = v2;
    return this;
}
