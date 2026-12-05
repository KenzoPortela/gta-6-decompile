#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a1f50_1 s_1403303f0_32
#define s_1404a1f50_32 s_140049890_33
#define s_1404a1f50_34 s_1400095e0_32
#define s_143100960_3 s_140b381e0_32

struct s_1404a1f50_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[21];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1f50_0) == 50, "");
struct s_1404a1f50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a1f50_33) == 36, "");

struct s_1404a1f50_0;
struct s_1403303f0_32;
struct s_140b381e0_32;

void sub_1404a1f50(struct s_1404a1f50_0 *a1, struct s_1404a1f50_1 *a2, uint32_t a3, struct s_143100960_3 *a4);

#ifdef __cplusplus
}
#endif
