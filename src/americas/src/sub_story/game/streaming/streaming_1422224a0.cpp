#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422224a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142222450.h"

int8_t class_14618dfa0::vf1(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)this->f0x10_64;
    v2 = this->f0xc_32;
    v3 = (uint64_t)v2 << 2;
    v4 = ((char *)(v1)) + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)v1 == a2) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}
