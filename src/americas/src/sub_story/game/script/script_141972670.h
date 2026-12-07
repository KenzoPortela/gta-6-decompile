#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419726b0_33 s_140003340_34

struct s_1419726b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[182];
    uint64_t f0xf0_64;
    uint16_t f0xf8_16;
    uint8_t _pad_0xfa[870];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419726b0_0) == 1128, "");
struct s_1419726b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[192];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419726b0_32) == 228, "");

struct s_1419726b0_0;

void sub_141972670(void);
void sub_1419726b0(struct s_1419726b0_0 *a1);

#ifdef __cplusplus
}
#endif
