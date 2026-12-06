#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140109ff0_33 s_140001140_32

struct s_140109ff0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140109ff0_32) == 24, "");

extern uint64_t g_1475eaea0;

void sub_140109ff0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
