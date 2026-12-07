#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ae100_0 {
    uint8_t _pad_0x0[983056];
    uint64_t f0xf0010_64;
    uint8_t _pad_0xf0018[4];
    uint32_t f0xf001c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae100_0) == 983072, "");
struct s_1455ae100_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae100_16) == 48, "");
struct s_1455ae100_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae100_32) == 48, "");
struct s_1455ae100_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ae100_33) == 40, "");

struct s_1455ae100_0;

void sub_1455ae100(struct s_1455ae100_0 *a1);

#ifdef __cplusplus
}
#endif
