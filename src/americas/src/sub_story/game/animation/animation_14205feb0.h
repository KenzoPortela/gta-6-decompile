#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205feb0_32 s_1400f3720_47
#define s_14205feb0_33 s_14004a9e0_33
#define s_14205feb0_34 s_140082520_32

struct s_14205feb0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[115];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[712];
    uint16_t f0x3c8_16;
    uint8_t _pad_0x3ca[78];
    uint8_t f0x418_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205feb0_0) == 1049, "");

struct s_14205feb0_0;

int8_t sub_14205feb0(struct s_14205feb0_0 *a1);

#ifdef __cplusplus
}
#endif
