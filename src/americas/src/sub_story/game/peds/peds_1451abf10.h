#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ac1f0_0 s_140f49f50_0
#define s_1451abf10_32 s_140001140_32
#define s_1451abf10_34 s_14000b5b0_33

struct s_1451abf10_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint32_t f0x70_32;
    uint16_t f0x74_16;
    uint8_t _pad_0x76[3];
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[1];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[1];
    uint8_t f0x7d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451abf10_33) == 126, "");
struct s_1451abf10_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451abf10_35) == 62, "");

struct s_140f49f50_0;

void sub_1451abf10(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4);
void sub_1451ac1f0(struct s_1451ac1f0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint32_t a6, uint16_t a7);
void sub_1451ac2a0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
