#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a7ee10_32 s_140001550_32
#define s_142a7ee10_33 s_140003a10_33
#define s_142a7ee10_34 s_140003a10_33
#define s_142a7ee10_36 s_140003a10_33
#define s_142a7ee10_37 s_140003a10_33

struct s_142a7ee10_35 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[46];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[23];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a7ee10_35) == 92, "");

void sub_142a7ee10(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
