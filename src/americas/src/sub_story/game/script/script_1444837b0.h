#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444837b0_33 s_140c272f0_34
#define s_1444837b0_34 s_140c272f0_34

struct s_1444837b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444837b0_1) == 28, "");
struct s_1444837b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444837b0_32) == 60, "");

struct s_1444837b0_1;

void sub_1444837b0(uint32_t a1, struct s_1444837b0_1 *a2);

#ifdef __cplusplus
}
#endif
