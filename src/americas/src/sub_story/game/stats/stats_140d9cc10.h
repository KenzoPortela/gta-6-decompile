#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d9cc10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc10_0) == 53, "");
struct s_140d9cc10_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cc10_1) == 58, "");
struct s_140d9cd80_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cd80_0) == 40, "");
struct s_140d9cd80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cd80_1) == 50, "");

struct s_140d9cc10_0;
struct s_140d9cc10_1;
struct s_140d9cd80_0;
struct s_140d9cd80_1;

struct s_140d9cc10_0 *sub_140d9cc10(struct s_140d9cc10_0 *a1, struct s_140d9cc10_1 *a2);
uint64_t sub_140d9cd50(uint64_t a1);
struct s_140d9cd80_0 *sub_140d9cd80(struct s_140d9cd80_0 *a1, struct s_140d9cd80_1 *a2);

#ifdef __cplusplus
}
#endif
