#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bdb0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bce0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c220.h"

uint64_t class_146401850::vf3(uint8_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = this->sub_14529be30(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    this->sub_14047bdf0();
    this->sub_14529be70(0);
    if (this->f0x15c_32 != 0 && this->f0x184_8 == 0) {
        this->sub_14047bce0(local_18, 0);
    }
    v1 = this->sub_14529be70(1);
    if (this->f0x160_32 != 0 && this->f0x185_8 == 0) {
        this->sub_14047bce0(local_18, 1, (uint64_t)(&v1));
    }
    return v1;
}

int8_t class_146401850::sub_14529be30(uint8_t a2)
{
    uint8_t v1, v2;

    v1 = this->f0x165_8;
    v2 = v1 == a2;
    if (__builtin_expect(!!(a2 != 3 || this->f0x168_32 != 3), 1)) {
        return v2;
    }
    if (v1 != 3) {
        if (v1 == 0) {
            v2 = 1;
        }
    } else if (this->f0x164_8 == 0) {
        v2 = 0;
    }
    return v2;
}

int32_t class_146401850::sub_14529be70(uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = (uint64_t)this + ((uint64_t)a2 << 2) + 348;
    v2 = *(uint32_u *)v1 - 1;
    if (__builtin_expect(!!(v2 < 2), 0)) {
        v3 = this->sub_14047c220(a2);
        if ((uint8_t)v3 == 0) {
            *(uint32_u *)v1 = 3;
        }
    } else {
        v3 = v2;
    }
    return v3;
}
