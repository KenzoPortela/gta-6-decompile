#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa8f60_38 s_1400016d0_33
#define s_140fa92a0_0 s_1400016d0_33
#define s_140fa9810_1 s_140b9e800_0
#define s_140fa92f0_0 s_140fa8f60_0
#define s_140fa8f60_32 s_140001550_32
#define s_140fa8f60_33 s_140001440_34
#define s_140fa8f60_34 s_140001440_32
#define s_140fa8f60_35 s_14004cb50_0
#define s_140fa8f60_36 s_140001000_32
#define s_140fa8f60_37 s_140003a10_33
#define s_140fa8f60_39 s_140082570_33
#define s_140fa8f60_40 s_140002320_36
#define s_140fa8f60_41 s_140001440_34
#define s_140fa92a0_32 s_1403acf80_32
#define s_140fa92f0_32 s_14004cb50_0
#define s_140fa92f0_34 s_1400cb5a0_35
#define s_140fa92f0_35 s_140001440_34
#define s_140fa92f0_36 s_140051d40_34
#define s_140fa92f0_37 s_14000b5b0_33
#define s_140fa97a0_0 s_1400cacd0_33
#define s_140fa9810_0 s_1400682f0_33
#define s_144fa06b0_0 s_1401013c0_1

struct s_140fa8f60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[80];
    uint16_t f0x54_16;
    uint8_t _pad_0x56[30];
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t _pad_0x76[2];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa8f60_0) == 128, "");
struct s_140fa92f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[380];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[3];
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa92f0_33) == 449, "");
struct s_140fa9810_32 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9810_32) == 149, "");
struct s_140fa9810_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[449];
    uint8_t f0x1e1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9810_33) == 482, "");

struct s_140fa8f60_0;
struct s_1400016d0_33;
struct s_140fa8f60_0;
struct s_1400cacd0_33;
struct s_1400682f0_33;
struct s_140b9e800_0;
struct s_1401013c0_1;

extern uint64_t g_14ab7f7f0;

void sub_140fa8f60(struct s_140fa8f60_0 *a1, struct s_144fa06b0_0 *a2);
int32_t sub_140fa9290(uint32_t a1);
int32_t sub_140fa92a0(struct s_140fa92a0_0 *a1, void *a2, uint8_t a3);
int32_t sub_140fa92f0(struct s_140fa92f0_0 *a1, struct s_144fa06b0_0 *a2);
int8_t sub_140fa97a0(struct s_140fa97a0_0 *a1, struct s_140fa9810_1 *a2, uint64_t a3);
int8_t sub_140fa97c0(uint64_t a1);
int8_t sub_140fa9810(struct s_140fa9810_0 *a1, struct s_140fa9810_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
