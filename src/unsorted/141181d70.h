#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141182640_34 s_1400016d0_33
#define s_1411829b0_32 s_1400016d0_33
#define s_141181fe0_32 s_14035ca10_32
#define s_141182640_1 s_14035ca10_32
#define s_141181e20_32 s_14002eb40_36
#define s_141182640_0 s_141181fe0_0
#define s_1411829b0_0 s_141181fe0_0
#define s_1411822f0_32 s_14002eb40_36
#define s_141182640_32 s_14003d350_38
#define s_141182640_33 s_1400019e0_34
#define s_1411829b0_33 s_140003c30_33

struct s_141181e20_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[24];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[20];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[20];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[16];
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[32];
    uint32_t f0x138_32;
    uint64_t f0x13c_64;
    uint64_t f0x144_64;
    uint8_t _pad_0x14c[36];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
    uint8_t f0x182_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181e20_0) == 387, "");
struct s_141181fe0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[88];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[148];
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint64_t f0x174_64;
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141181fe0_0) == 386, "");
struct s_1411822f0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[56];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411822f0_0) == 145, "");
struct s_1411822f0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[20];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[56];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[36];
    uint64_t f0x10c_64;
    uint8_t _pad_0x114[108];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411822f0_1) == 386, "");

struct s_141181e20_0;
struct s_141181fe0_0;
struct s_1411822f0_0;
struct s_1411822f0_1;
struct s_141181fe0_0;
struct s_14035ca10_32;
struct s_141181fe0_0;

void sub_141181d70(struct s_1411822f0_0 *a1);
void sub_141181db0(uint32_t a1);
struct s_141181e20_0 *sub_141181e20(struct s_141181e20_0 *a1);
void *sub_141181fe0(struct s_141181fe0_0 *a1);
void *sub_141182240(uint64_t a1);
void sub_1411822f0(struct s_1411822f0_0 *a1, struct s_1411822f0_1 *a2);
void sub_141182640(struct s_141182640_0 *a1, struct s_141182640_1 *a2, uint8_t a3);
int8_t sub_1411829b0(struct s_1411829b0_0 *a1);

#ifdef __cplusplus
}
#endif
