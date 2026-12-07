#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441a1010.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

uint64_t class_1465b1b00::vf11()
{
    uint64_t rax;
    uint64_t v1, v4;
    void *v2;
    uint8_t v3;

    v1 = this->f0x30_64;
    v2 = (void *)this->f0x20_64;
    v3 = v1 == 0;
    v4 = (rax & 0xffffffffffffff00) | v3;
    if (((v2 == NULL) | v3) != 0) {
        return v4;
    }
    VCALL(v2, 11)(v2, v1);
    return VCALL(v2, 35)(v2, this->f0x44_32);
}
