#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143eb66f0_32 s_1400ea470_0
#define s_143eb6840_0 s_1400ea470_0
#define s_143eb66f0_0 s_140001440_32
#define s_143eb6840_32 s_14092e950_0

struct s_143eb6840_33 {
    uint8_t _pad_0x0[11296];
    uint8_t f0x2c20_8;
    uint8_t _pad_0x2c21[11];
    uint32_t f0x2c2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eb6840_33) == 11312, "");

struct s_140001440_32;
struct s_1400ea470_0;

int32_t sub_143eb66f0(struct s_143eb66f0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7);
int32_t sub_143eb6840(struct s_143eb6840_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
