#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c5240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"

uint64_t class_1463cac30::vf157(uint64_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2;

    v1 = (void *)this->f0x20_64;
    v2 = (v1 == NULL) | (this->f0x68_32 == 0);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return VCALL(v1, 157)(v1, v2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
