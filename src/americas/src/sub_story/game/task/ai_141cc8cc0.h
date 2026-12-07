#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cc8cc0_2 s_1400016d0_33
#define s_141cc8cc0_34 s_140341340_1
#define s_141cc8cc0_35 s_140341340_1
#define s_141cc8cc0_0 s_1410bf760_34
#define s_141cc8cc0_3 s_14048a690_39
#define s_141cc8cc0_32 s_140001440_34
#define s_141cc8cc0_33 s_14181d390_32

struct s_141cc8cc0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[24];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cc8cc0_1) == 108, "");

struct s_1410bf760_34;
struct s_141cc8cc0_1;
struct s_1400016d0_33;
struct s_14048a690_39;

void sub_141cc8cc0(struct s_141cc8cc0_0 *a1, struct s_141cc8cc0_1 *a2, struct s_141cc8cc0_2 *a3, struct s_141cc8cc0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
