#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"

uint64_t sub_14501bbb0(struct s_14501bbb0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        return sub_14014e2b0(a1, a2);
    }
    v1 = a1->f0x5c_8;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (rax & 0xffffffffffffff00) | ((v1 & 2) >> 1);
    } else {
        v2 = (rax & 0xffffffffffffff00) | v1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
