#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cfdc10.h"
#include "americas/src/sub_story/game/animation/animation_14067f8e0.h"

void class_14634d550::vf94()
{
    uint8_t v1;

    if (__builtin_expect(!!((this->f0xc0_8 & 0x10) != 0), 0)) {
        v1 = this->f0x280_8;
        if ((this->f0xca_8 & 2) != 0) {
            if (v1 != 0) {
                return;
            }
            this->f0x280_8 = 1;
            return;
        }
    } else {
        v1 = this->f0x280_8;
    }
    if (v1 != 0) {
        this->f0x280_8 = 0;
        return;
    }
    return;
}
