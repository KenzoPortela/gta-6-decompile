#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095de00_32 s_140001550_32
#define s_14095de00_34 s_140004390_34

struct s_14095de00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095de00_0) == 60, "");
struct s_14095de00_33 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint8_t f0x80_8;
    uint8_t f0x81_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095de00_33) == 130, "");
struct s_14095df10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[8];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[12];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[8];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[36];
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[64];
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095df10_0) == 448, "");

struct s_14095de00_0;
struct s_14095df10_0;

int8_t sub_14095de00(struct s_14095de00_0 *a1);
void sub_14095dee0(void *a1, uint64_t a2, int32_t a3);
void sub_14095df10(struct s_14095df10_0 *a1);

#ifdef __cplusplus
}
#endif
