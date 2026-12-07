#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e35c0_32 s_1400016d0_33
#define s_1414e35c0_0 s_14096a6c0_0
#define s_1414e36a0_0 s_14096a6c0_0
#define s_1414e38c0_0 s_14096a6c0_0
#define s_1414e35c0_33 s_140057af0_32
#define s_1414e35c0_34 s_140001830_35
#define s_1414e35c0_35 s_1402da0c0_54
#define s_1414e38c0_32 s_140006c10_32
#define s_1414e38c0_33 s_1400668b0_32

struct s_1414e36a0_1 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[128];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[8];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e36a0_1) == 280, "");

struct s_14096a6c0_0;
struct s_14096a6c0_0;
struct s_1414e36a0_1;
struct s_14096a6c0_0;

void sub_1414e35c0(struct s_1414e35c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void *sub_1414e3690(int32_t a1, void *a2);
void sub_1414e36a0(struct s_1414e36a0_0 *a1, struct s_1414e36a0_1 *a2);
void sub_1414e38c0(struct s_1414e38c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
