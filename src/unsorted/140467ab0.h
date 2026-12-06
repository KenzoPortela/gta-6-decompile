#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140467af0_1 s_1400542f0_0
#define s_140467af0_33 s_140467af0_32

struct s_140467af0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467af0_0) == 120, "");
struct s_140467af0_32 {
    uint8_t _pad_0x0[844];
    uint16_t f0x34c_16;
    uint8_t _pad_0x34e[38];
    uint16_t f0x374_16;
    uint8_t _pad_0x376[38];
    uint16_t f0x39c_16;
    uint8_t _pad_0x39e[38];
    uint16_t f0x3c4_16;
    uint8_t _pad_0x3c6[38];
    uint16_t f0x3ec_16;
    uint8_t _pad_0x3ee[38];
    uint16_t f0x414_16;
    uint8_t _pad_0x416[38];
    uint16_t f0x43c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140467af0_32) == 1086, "");

struct class_1465fb190;
struct s_140467af0_0;
struct s_1400542f0_0;

uint64_t sub_140467af0(struct s_140467af0_0 *a1, struct s_140467af0_1 *a2);

#ifdef __cplusplus
}
#endif
