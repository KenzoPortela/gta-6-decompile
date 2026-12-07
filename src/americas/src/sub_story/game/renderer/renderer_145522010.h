#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145522010_32 s_140293fd0_32
#define s_145522010_33 s_140faebe0_44

struct s_145522010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[21];
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145522010_0) == 42, "");

struct s_145522010_0;

int32_t sub_145522010(struct s_145522010_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
