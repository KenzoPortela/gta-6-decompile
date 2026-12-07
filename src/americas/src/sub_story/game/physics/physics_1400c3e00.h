#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c3e00_33 s_1400c3e00_32

struct s_1400c3e00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[44];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[68];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3e00_0) == 136, "");
struct s_1400c3e00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c3e00_32) == 28, "");

struct s_1400c3e00_0;

void sub_1400c3e00(struct s_1400c3e00_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
