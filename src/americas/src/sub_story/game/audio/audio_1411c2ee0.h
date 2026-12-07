#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c2ee0_1 s_1407b64d0_32
#define s_1411c2f00_33 s_140cfef30_46
#define s_1411c2f00_34 s_140001830_35
#define s_1411c2f00_35 s_14004d0b0_0
#define s_1411c2f00_36 s_140cfef30_46

struct s_1411c2f00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2f00_0) == 172, "");
struct s_1411c2f00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2f00_32) == 36, "");

struct s_1407b64d0_32;
struct s_1411c2f00_0;

void sub_1411c2ee0(struct s_1411c2f00_0 *a1, struct s_1411c2ee0_1 *a2);
void sub_1411c2f00(struct s_1411c2f00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
