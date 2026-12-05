#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061bec0_0 s_14006bfa0_0
#define s_14061c3e0_0 s_14006bfa0_0
#define s_14061c470_0 s_14006bfa0_0
#define s_14061bec0_34 s_14011d5f0_0
#define s_14061bec0_36 s_14011d5f0_0
#define s_14061bec0_38 s_14011d5f0_0
#define s_14061c320_2 s_14011d5f0_0
#define s_14061bec0_33 s_140225b60_0
#define s_14061bec0_37 s_140225b60_0
#define s_14061c290_0 s_140225b60_0
#define s_14061c2c0_0 s_140225b60_0
#define s_14061bec0_32 s_140253370_40
#define s_14061c290_16 s_140031a00_38
#define s_14061c2c0_32 s_1400019e0_34
#define s_14061c320_1 s_14014a8e0_49
#define s_14061c320_33 s_1400065c0_32
#define s_14061c320_34 s_1400dbe70_16
#define s_14061c3e0_32 s_1400856c0_33
#define s_14061c470_33 s_1400e7bc0_33
#define s_14061c510_0 s_140014250_32
#define s_14061c510_33 s_140001550_33
#define s_14061c510_36 s_140001550_33

struct s_14061bec0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint16_t f0x54_16;
    uint8_t _pad_0x56[3];
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bec0_1) == 90, "");
struct s_14061bec0_35 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[4];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bec0_35) == 256, "");
struct s_14061bec0_39 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[224];
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061bec0_39) == 244, "");
struct s_14061c320_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c320_32) == 20, "");
struct s_14061c3e0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c3e0_33) == 232, "");
struct s_14061c3e0_34 {
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c3e0_34) == 241, "");
struct s_14061c460_0 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c460_0) == 38, "");
struct s_14061c470_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c470_32) == 16, "");
struct s_14061c510_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c510_32) == 32, "");
struct s_14061c510_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c510_34) == 72, "");
struct s_14061c510_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[11];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061c510_35) == 112, "");

struct s_14006bfa0_0;
struct s_14061bec0_1;
struct s_140225b60_0;
struct s_140225b60_0;
struct s_14014a8e0_49;
struct s_14011d5f0_0;
struct s_14006bfa0_0;
struct s_14061c460_0;
struct s_14006bfa0_0;
struct s_140014250_32;

void sub_14061bec0(struct s_14061bec0_0 *a1, struct s_14061bec0_1 *a2);
uint64_t sub_14061c290(struct s_14061c290_0 *a1, uint8_t a2);
void sub_14061c2c0(struct s_14061c2c0_0 *a1, uint64_t a2);
int32_t sub_14061c320(struct s_14061c510_0 *a1, struct s_14061c320_1 *a2, struct s_14061c320_2 *a3);
void sub_14061c3e0(struct s_14061c3e0_0 *a1);
uint64_t sub_14061c450(struct s_14061c460_0 *a1, uint128_t a2);
void sub_14061c460(struct s_14061c460_0 *a1, uint16_t a2);
void sub_14061c470(struct s_14061c470_0 *a1, void *a2, uint32_t a3);
void *sub_14061c510(struct s_14061c510_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
