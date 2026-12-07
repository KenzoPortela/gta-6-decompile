#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e74390_32 s_1403de100_0
#define s_141e74390_33 s_1403de100_0
#define s_141e74390_34 s_1403de100_0

struct s_141e74390_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e74390_35) == 16, "");
struct s_141e74390_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[7];
    uint8_t f0xf_8;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e74390_36) == 28, "");

extern uint32_t g_149ab7e44;
extern uint64_t g_149ab7e58;
extern uint64_t g_149ab7e60;
extern uint8_t g_149ab7e68;
extern uint32_t g_149ab7e6c;
extern uint32_t g_149ab8078;

void sub_141e74390(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
