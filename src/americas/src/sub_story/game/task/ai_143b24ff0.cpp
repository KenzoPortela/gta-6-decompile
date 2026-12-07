#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143b24ff0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_14067b730.h"
#include "americas/src/sub_story/game/task/ai_141f652b0.h"
#include "americas/src/sub_story/game/script/script_1421c22b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465294b0 *class_1465294b0::deleting_dtor(uint32_t a2)
{
    this->sub_143b25020();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void class_1465294b0::sub_143b25020()
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    sub_141f652b0(((void *)(this->f0x858_64)), this->f0x862_16);
    sub_141f652b0(((void *)(this->f0x738_64)), this->f0x742_16);
    this->f0x70c_32 = 0;
    v1 = (void *)this->f0x710_64;
    if (((v1 == NULL) | ((uint64_t)this + 1816 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x708_32 = 8;
    this->f0x710_64 = 0;
    v2 = this->f0x700_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 1711) & 0xfffffffffffffff0);
    }
    v3 = this->f0x698_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 1607) & 0xfffffffffffffff0);
    }
    v4 = this->f0x630_64;
    if (v4 != 0) {
        ((fn_t)v4)(((uint64_t)this + 1503) & 0xfffffffffffffff0);
    }
    v5 = this->f0x5c8_64;
    if (v5 != 0) {
        ((fn_t)v5)(((uint64_t)this + 1399) & 0xfffffffffffffff0);
    }
    v6 = this->f0x560_64;
    if (v6 != 0) {
        ((fn_t)v6)(((uint64_t)this + 1295) & 0xfffffffffffffff0);
    }
    v7 = this->f0x4f8_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)this + 1191) & 0xfffffffffffffff0);
    }
    ((struct class_146186550 *)((struct class_146186550 *)this))->dtor(); return;
}

void sub_143b25140(void)
{
    struct s_143b25020_0 *v1;

    v1 = ((struct class_1465294b0 *)(*(ptr_u *)&g_149265398));
    if (v1 != NULL) {
        ((struct class_1465294b0 *)(v1))->sub_143b25020();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    *(uint64_u *)&g_149265398 = 0;
    return;
}
