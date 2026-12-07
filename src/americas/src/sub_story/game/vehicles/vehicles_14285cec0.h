#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14285cec0_35 s_1400016d0_33
#define s_14285cec0_0 s_140070be0_0
#define s_14285cec0_33 s_14003eee0_32
#define s_14285cec0_34 s_1400012a0_0
#define s_14285cec0_36 s_1400cbc00_34
#define s_14285cec0_37 s_140003340_34
#define s_14285cec0_38 s_140082570_33

struct s_14285cec0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285cec0_32) == 96, "");
struct s_14285cec0_39 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[280];
    uint8_t f0x1ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14285cec0_39) == 493, "");

struct s_140070be0_0;

void sub_14285cec0(struct s_14285cec0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
