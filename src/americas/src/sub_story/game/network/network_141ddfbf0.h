#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ddfbf0_2 s_1418d6930_2
#define s_141ddfbf0_34 s_1400b7600_35

struct s_141ddfbf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[272];
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddfbf0_0) == 368, "");
struct s_141ddfbf0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddfbf0_32) == 34, "");
struct s_141ddfbf0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ddfbf0_33) == 32, "");

struct s_141ddfbf0_0;
struct s_1418d6930_2;

void sub_141ddfbf0(struct s_141ddfbf0_0 *a1, uint32_t a2, struct s_141ddfbf0_2 *a3);

#ifdef __cplusplus
}
#endif
