#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144994e50_34 s_1403c2530_0
#define s_144994e50_32 s_140001440_32

struct s_144994e50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994e50_0) == 61, "");
struct s_144994e50_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144994e50_33) == 7864, "");

struct s_144994e50_0;

int8_t sub_144994e50(struct s_144994e50_0 *a1);

#ifdef __cplusplus
}
#endif
