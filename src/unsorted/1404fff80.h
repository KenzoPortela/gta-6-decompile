#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140500000_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3192];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[3152];
    uint64_t f0x18d8_64;
    uint8_t _pad_0x18e0[3152];
    uint64_t f0x2530_64;
    uint8_t _pad_0x2538[3152];
    uint64_t f0x3188_64;
    uint8_t _pad_0x3190[16];
    uint16_t f0x31a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500000_0) == 12706, "");
struct s_140500040_0 {
    uint8_t _pad_0x0[12720];
    uint16_t f0x31b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500040_0) == 12722, "");

struct s_140500000_0;
struct s_140500040_0;

int32_t sub_1404fff80(void);
int32_t sub_1404fff90(void);
int32_t sub_1404fffa0(struct s_140500000_0 *a1);
void sub_1404fffd0(void *a1);
int32_t sub_140500000(struct s_140500000_0 *a1);
int32_t sub_140500040(struct s_140500040_0 *a1);

#ifdef __cplusplus
}
#endif
