#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141758e30_33 s_140086830_45

struct s_141758e30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e30_0) == 16, "");
struct s_141758e30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758e30_32) == 72, "");

struct s_141758e30_0;

uint64_t sub_141758dc0(void *a1);
uint64_t sub_141758e30(struct s_141758e30_0 *a1);

#ifdef __cplusplus
}
#endif
