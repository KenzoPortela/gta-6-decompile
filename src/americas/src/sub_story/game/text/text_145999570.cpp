#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145999570.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_140234420.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9acf0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ad10.h"

void class_1463f1b30::vf1(uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)a2 == 32), 0)) {
        this->vt->vf13(this);
        v1 = *(uint32_u *)&g_1498f828c;
        a2 = (uint32_t)a2;
        if (v1 == 11 || v1 == 7) {
            this->f0x4d8_64 = 0;
        }
    }
    ((struct class_1463f1ac0 *)((struct class_1463f1ac0 *)this))->vf1(a2); return;
}

void class_1463f1ac0::vf1(uint32_t a2)
{
    sub_141c9acf0(((uint64_t)(((char *)((void *)this)) + 8)), a2); return;
}
