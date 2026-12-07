#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b79c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/task/ai_140f14bf0.h"

void class_1465c0cf0::sub_1420b79c0()
{
    uint32_t v1;
    void *v2;

    this->f0x38_16 = 0;
    v1 = this->f0xc_32;
    if (__builtin_expect(!!((uint8_t)sub_140006170(v1) != 0), 0)) {
        v2 = *(ptr_u *)(this->f0x10_64 + ((uint64_t)(v1 - 1) << 3));
        this->f0x38_8 = *(uint8_t *)(((char *)(v2)) + 16);
        this->f0x39_8 = *(uint8_t *)(((char *)(v2)) + 17);
    }
    return;
}
