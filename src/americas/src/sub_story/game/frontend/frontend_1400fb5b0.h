#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fb5b0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3];
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb5b0_0) == 24, "");
struct s_1400fb5b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb5b0_32) == 16, "");
struct s_1400fb5b0_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb5b0_33) == 16, "");

struct s_1400fb5b0_0;

void *sub_1400fb5b0(struct s_1400fb5b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
