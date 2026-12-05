#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062bcd0_1 s_140254250_1
#define s_14062bcd0_32 s_140001440_34
#define s_14062bcd0_33 s_1401d36d0_35
#define s_14062bcd0_35 s_140001440_34
#define s_14062bcd0_37 s_1401d36d0_35
#define s_14062bcd0_38 s_140001440_34

struct s_14062bcd0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t _pad_0x76[3];
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
    uint8_t f0x7b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062bcd0_0) == 124, "");
struct s_14062bcd0_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062bcd0_34) == 61, "");
struct s_14062bcd0_36 {
    uint8_t _pad_0x0[3096];
    uint64_t f0xc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062bcd0_36) == 3104, "");

struct s_14062bcd0_0;
struct s_140254250_1;

void sub_14062bcd0(struct s_14062bcd0_0 *a1, struct s_14062bcd0_1 *a2);

#ifdef __cplusplus
}
#endif
