#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c5870.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"

void *sub_1458c5870(uint32_t a1)
{
    uint32_t v1;

    v1 = a1 & 0xfffffffd;
    if (__builtin_expect(!!(v1 == 332), 0)) {
        return (void *)&g_14abb6950;
    }
    if (v1 == 333) {
        return (void *)&g_14abb75a8;
    }
    if (__builtin_expect(!!((a1 & 0xfffffffe) != 574), 0)) {
        return (void *)(a1 == 336 ? (uint64_t)&g_14abb8e58 : (a1 == 670 ? (uint64_t)&g_14abb8e58 : 0));
    }
    return (void *)&g_14abb8200;
}
