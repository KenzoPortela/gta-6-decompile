#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b26d0_37 s_14010ab40_32
#define s_1411b26d0_36 s_14036ec40_0
#define s_1411b28d0_0 s_140473000_2
#define s_140b98260_0 s_14036ec40_0
#define s_1415fd070_0 s_14036ec40_0

struct s_1411b26d0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b26d0_1) == 36, "");
struct s_1411b26d0_32 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b26d0_32) == 15192, "");
struct s_1411b26d0_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b26d0_35) == 56, "");
struct s_1411b26d0_39 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[12];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b26d0_39) == 56, "");
#define s_1411b26d0_38 class_1465e3520
#define s_1411b26d0_33 class_146696f80
#define s_1411b26d0_34 class_146696f80

struct class_1466a1920;
struct s_14036ec40_0;
struct s_1411b26d0_1;
struct s_140473000_2;
struct s_14036ec40_0;

uint64_t sub_1411b28b0(uint32_t a1, struct s_1415fd070_0 *a2, uint16_t a3);
void *sub_1411b28d0(struct s_1411b28d0_0 *a1);
uint64_t sub_1411b28f0(uint32_t a1, struct s_140b98260_0 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
