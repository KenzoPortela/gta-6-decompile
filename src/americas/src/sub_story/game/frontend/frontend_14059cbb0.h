#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14059cbb0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cbb0_0) == 24, "");
struct s_14059cbb0_32 {
    uint8_t _pad_0x0[1912];
    uint32_t f0x778_32;
    uint8_t _pad_0x77c[4];
    uint64_t f0x780_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cbb0_32) == 1928, "");
struct s_14059cca0_0 {
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_0) == 544, "");
struct s_14059cca0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_1) == 40, "");

struct s_14059cbb0_0;
struct s_14059cca0_0;
struct s_14059cca0_1;

void sub_14059cbb0(struct s_14059cbb0_0 *a1, uint8_t a2);
uint64_t sub_14059cca0(struct s_14059cca0_0 *a1, struct s_14059cca0_1 *a2);

#ifdef __cplusplus
}
#endif
