#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b89000_1 s_1400095e0_32
#define s_140b89030_32 s_1400f12f0_0
#define s_140b89030_33 s_140084350_38

struct s_140b89030_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[138];
    uint16_t f0xfa_16;
    uint8_t _pad_0xfc[8];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89030_0) == 261, "");
struct s_140b89030_34 {
    uint8_t _pad_0x0[150728];
    uint16_t f0x24cc8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b89030_34) == 150730, "");

struct s_1400095e0_32;
struct s_140b89030_0;

void sub_140b89000(uint32_t a1, struct s_140b89000_1 *a2, void *a3);
void sub_140b89030(struct s_140b89030_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
