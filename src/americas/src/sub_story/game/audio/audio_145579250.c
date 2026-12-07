#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145579250.h"
#include "americas/src/sub_story/game/network/network_140d61540.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

int8_t sub_145579250(struct s_145579250_0 *a1)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x8c_32;
    if (__builtin_expect(!!((v1 & 1) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(a1->f0x84_32) != 0 || a1->f0x2b8_32 >= 2), 0)) {
            return 0;
        }
        rax = 0;
    }
    if (__builtin_expect(!!((v1 & 2) != 0), 1)) {
        return 0;
    }
    return (v1 & 8) == 0;
}
