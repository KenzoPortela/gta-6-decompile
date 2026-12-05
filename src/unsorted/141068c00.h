#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141068c00_32 s_140001440_34

struct s_141068ce0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[20];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[203];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[16];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[20];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141068ce0_0) == 349, "");
#define s_141068c00_0 class_1465fc0b0

#define s_141068c00_0 class_1465fc0b0
struct class_1465fc0b0;
struct s_141068ce0_0;

void *sub_141068c00(struct s_141068c00_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);
int8_t sub_141068ce0(struct s_141068ce0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
