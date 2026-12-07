#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e11390_1 s_140001140_32
#define s_140e11980_0 s_140e115b0_0
#define s_140e11c50_0 s_140e115b0_0
#define s_140e115b0_32 s_140003fc0_0
#define s_140e115b0_33 s_1400095e0_32
#define s_140e11980_33 s_140025f40_2
#define s_140e11c50_32 s_1408f3960_2
#define s_140e11f40_1 s_140001140_32

struct s_140e115b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[10];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e115b0_0) == 120, "");
struct s_140e11980_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e11980_32) == 16, "");
struct s_140e11980_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e11980_34) == 16, "");
struct s_140e11c50_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e11c50_33) == 16, "");
struct s_140e11c50_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e11c50_34) == 18, "");

struct class_14667f600;
struct class_14667f650;
struct s_140001140_32;
struct s_140e115b0_0;
struct s_140e115b0_0;
struct s_140e115b0_0;
struct s_140001140_32;

void sub_140e11520(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5);
void sub_140e11550(void *a1, uint16_t a2, void *a3, uint32_t a4);
uint64_t sub_140e115b0(struct s_140e115b0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7);
int8_t sub_140e11920(void *a1, uint64_t a2);
uint64_t sub_140e11980(struct s_140e11980_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8);
uint64_t sub_140e11c50(struct s_140e11c50_0 *a1, uint32_t a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);
uint128_t sub_140e11e90(void *a1, void *a2, void *a3, uint8_t a4);
__regs_t sub_140e11eb0(void *a1, void *a2, void *a3, uint8_t a4);
uint32_t sub_140e11fd0(void *a1, uint16_t a2, float a3);

#ifdef __cplusplus
}
#endif
