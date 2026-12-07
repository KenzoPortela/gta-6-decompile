#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f9b50_1 s_1403303f0_32
#define s_1410f9b50_3 s_140b381e0_32
#define s_1410f9b50_32 s_140049890_33
#define s_1410f9b50_33 s_1404a1f50_33
#define s_1410f9b50_34 s_1400095e0_32

struct s_1410f9b50_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[21];
    uint8_t f0x31_8;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f9b50_0) == 64, "");

struct s_1410f9b50_0;
struct s_1403303f0_32;
struct s_140b381e0_32;

void sub_1410f9b50(struct s_1410f9b50_0 *a1, struct s_1410f9b50_1 *a2, uint32_t a3, struct s_1410f9b50_3 *a4);

#ifdef __cplusplus
}
#endif
