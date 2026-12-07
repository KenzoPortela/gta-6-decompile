#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142945470_0 s_1400fb5b0_0

struct s_142945470_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142945470_32) == 24, "");
struct s_142945470_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142945470_33) == 24, "");
struct s_142945470_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142945470_34) == 24, "");

struct s_1400fb5b0_0;

void *sub_142945470(struct s_142945470_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
