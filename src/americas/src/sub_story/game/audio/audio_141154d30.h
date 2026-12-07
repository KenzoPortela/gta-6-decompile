#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141154d30_0 s_1403de100_0
#define s_141154d60_32 s_14001a900_33

struct s_141154d60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[124];
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
    uint8_t _pad_0xb6[4];
    uint8_t f0xba_8;
    uint8_t _pad_0xbb[1];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141154d60_0) == 189, "");

struct s_1403de100_0;
struct s_141154d60_0;

int8_t sub_141154d30(struct s_141154d30_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_141154d60(struct s_141154d60_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
