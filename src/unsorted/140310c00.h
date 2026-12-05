#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140310c00_0 s_1400016d0_33
#define s_140310c00_1 s_1400016d0_33
#define s_140310c00_34 s_140080650_33
#define s_140310c00_35 s_14000b5b0_33

struct s_140310c00_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310c00_32) == 72, "");
struct s_140310c00_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4796];
    uint32_t f0x1328_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310c00_33) == 4908, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140310c00(struct s_140310c00_0 *a1, struct s_140310c00_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
