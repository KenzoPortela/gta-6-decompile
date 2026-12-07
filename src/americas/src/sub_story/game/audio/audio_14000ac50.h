#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dc2900_1 s_1400016d0_33

struct s_14000ac50_32 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[14];
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ac50_32) == 127, "");
struct s_14000ac50_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[14];
    uint8_t f0x7e_8;
    uint8_t _pad_0x7f[2];
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14000ac50_33) == 130, "");
#define s_14000ac50_0 class_1466cd530

struct class_1466cd530;
struct s_1400016d0_33;

void sub_14000ac50(struct class_1466cd530 *a1, struct s_144dc2900_1 *a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
