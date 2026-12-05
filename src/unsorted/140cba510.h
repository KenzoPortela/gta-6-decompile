#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cba510_33 s_14011cb40_33

struct s_140cba510_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cba510_32) == 24, "");

extern uint8_t g_149e38bb7[];

void *sub_140cba510(void *a1);

#ifdef __cplusplus
}
#endif
