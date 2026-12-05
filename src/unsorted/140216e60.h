#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140216e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216e60_0) == 56, "");
struct s_140216e60_32 {
    uint8_t _pad_0x0[1876];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
    uint8_t _pad_0x760[20];
    uint32_t f0x774_32;
    uint64_t f0x778_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140216e60_32) == 1920, "");

struct s_140216e60_0;

int32_t sub_140216e60(struct s_140216e60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
