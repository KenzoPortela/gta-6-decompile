#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e10700_1 s_1400f9ca0_0
#define s_140e10700_32 s_140001550_33

struct s_140e10700_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[252];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint16_t f0x110_16;
    uint16_t f0x112_16;
    uint8_t _pad_0x114[1];
    uint8_t f0x115_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10700_0) == 278, "");

struct s_140e10700_0;
struct s_1400f9ca0_0;

int8_t sub_140e10700(struct s_140e10700_0 *a1, struct s_140e10700_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
