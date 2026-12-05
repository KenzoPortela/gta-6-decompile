#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140969dc0_32 s_140878a10_32

struct s_140969ea0_0 {
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[215];
    uint8_t f0x1a7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ea0_0) == 424, "");

struct class_1465f4ad0;
struct s_140969ea0_0;

void sub_140969ea0(struct s_140969ea0_0 *a1);

#ifdef __cplusplus
}
#endif
