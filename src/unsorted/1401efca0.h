#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401efca0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efca0_32) == 16, "");
struct s_1401efcf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[32];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efcf0_0) == 82, "");
struct s_1401efcf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[115];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efcf0_32) == 168, "");
struct s_1401efcf0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[156];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401efcf0_33) == 168, "");

struct s_1401efcf0_0;

void sub_1401efca0(void *a1, void *a2);
void sub_1401efcf0(struct s_1401efcf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
