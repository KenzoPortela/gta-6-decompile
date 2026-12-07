#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed27c0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

uint64_t class_1463c1270::vf146(uint64_t a2, uint64_t a3)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v4;
    uint64_t v3;

    v2 = this->f0x68_32 == 0;
    v1 = (void *)this->f0x20_64;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = (v1 == NULL) | v2;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return VCALL(v1, 146)(v1, a2, v4);
    }
    return v3;
}
