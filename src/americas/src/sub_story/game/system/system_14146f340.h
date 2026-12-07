#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14146f350_32 s_140001550_32
#define s_14146f350_33 s_140003a10_33
#define s_14146f350_34 s_140003fc0_33

struct s_14146f350_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[50];
    uint64_t f0x6e_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146f350_0) == 118, "");

struct s_14146f350_0;

void sub_14146f340(uint64_t a1, struct s_14146f350_0 *a2);
struct s_14146f350_0 *sub_14146f350(struct s_14146f350_0 *a1);

#ifdef __cplusplus
}
#endif
