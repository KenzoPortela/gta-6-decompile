#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141583170_34 s_14076b190_32
#define s_141583170_35 s_1401808c0_33

struct s_141583170_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583170_0) == 10, "");
struct s_141583170_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583170_32) == 81, "");
struct s_141583170_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[42];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141583170_33) == 81, "");

struct s_141583170_0;

extern uint8_t g_14a9d7550[];
extern uint16_t g_14a9d7552;

void sub_141583170(struct s_141583170_0 *a1);
void *sub_141583510(uint32_t a1);

#ifdef __cplusplus
}
#endif
