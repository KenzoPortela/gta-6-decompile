#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141450bf0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"

int8_t class_1463d21c0::vf28()
{
    uint64_t rax;
    struct s_141450bf0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141450bf0_32 *)this->f0x90_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (v1->f0x900_32 != 3) {
        v2 = this->vt->vf19(this);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            v3 = this->vt->vf18(this);
            v2 = (v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return v2;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | this->f0x7b_8;
    } else {
        v2 = (rax & 0xffffffffffffff00) | (this->f0xe8_8 & 1);
    }
    return v2;
}
