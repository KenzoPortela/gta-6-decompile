#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14129cb80_0 s_140151590_0

struct s_14129cce0_0 {
    uint8_t _pad_0x0[928];
    uint16_t f0x3a0_16;
    uint8_t _pad_0x3a2[6];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[64];
    uint16_t f0x3f0_16;
    uint8_t _pad_0x3f2[6];
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[64];
    uint16_t f0x440_16;
    uint8_t _pad_0x442[6];
    uint64_t f0x448_64;
    uint8_t _pad_0x450[64];
    uint16_t f0x490_16;
    uint8_t _pad_0x492[6];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[228];
    uint16_t f0x584_16;
    uint8_t _pad_0x586[22];
    uint16_t f0x59c_16;
    uint8_t _pad_0x59e[22];
    uint16_t f0x5b4_16;
    uint8_t _pad_0x5b6[22];
    uint16_t f0x5cc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129cce0_0) == 1486, "");
#define s_14129cb80_32 class_146628a10

struct s_140151590_0;
struct s_14129cce0_0;

uint64_t sub_14129cb80(struct s_14129cb80_0 *a1, uint32_t a2, struct s_14129cce0_0 *a3);
void sub_14129cce0(struct s_14129cce0_0 *a1);

#ifdef __cplusplus
}
#endif
