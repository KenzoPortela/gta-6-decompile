#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407a60c0_0 s_140788250_0
#define s_1407a60c0_32 s_1407a60c0_16

struct s_1407a60c0_16 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[5];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[14];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[21];
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a60c0_16) == 58, "");
struct s_1407a6140_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a6140_0) == 64, "");

struct s_140788250_0;
struct s_1407a60c0_16;
struct s_1407a6140_0;

struct s_1407a60c0_16 *sub_1407a60c0(struct s_1407a60c0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4);
struct s_1407a6140_0 *sub_1407a6140(struct s_1407a6140_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
