#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145afa990_32 s_143a3fcb0_32
#define s_145afa990_33 s_1401bd830_32
#define s_145afa990_34 s_140105560_49
#define s_145afaff0_0 s_140006c10_32

struct s_145afa990_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afa990_0) == 204, "");
struct s_145afaff0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[352];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145afaff0_32) == 376, "");

struct s_145afa990_0;
struct s_140006c10_32;

uint64_t sub_145afa990(struct s_145afa990_0 *a1);
int8_t sub_145afaee0(void *a1, void *a2);
void *sub_145afaff0(struct s_145afaff0_0 *a1);

#ifdef __cplusplus
}
#endif
