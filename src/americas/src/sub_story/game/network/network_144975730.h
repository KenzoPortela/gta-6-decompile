#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144975740_35 s_140006000_32

struct s_144975740_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975740_0) == 16, "");
struct s_144975740_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975740_32) == 32, "");
struct s_144975740_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975740_33) == 24, "");
struct s_144975740_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144975740_34) == 16, "");

struct s_144975740_0;

int8_t sub_144975730(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int8_t sub_144975740(struct s_144975740_0 *a1);

#ifdef __cplusplus
}
#endif
