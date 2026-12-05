#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406328e0_32 s_1400854e0_0
#define s_140632500_0 s_1403024b0_0
#define s_140632680_0 s_1403024b0_0
#define s_140632500_33 s_1403024b0_32
#define s_1406328e0_0 s_1403b4b40_34
#define s_140632430_1 s_140439600_32
#define s_140632430_32 s_140032520_38
#define s_140632a40_0 s_1406326e0_0
#define s_1406328e0_33 s_140051d40_34
#define s_140632a40_32 s_1400535c0_34

struct s_140632430_0 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632430_0) == 408, "");
struct s_1406326e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[760];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406326e0_0) == 840, "");
struct s_1406327d0_0 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[28];
    uint64_t f0x2e0_64;
    uint16_t f0x2e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406327d0_0) == 746, "");
struct s_1406327d0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406327d0_1) == 60, "");
struct s_140632c70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632c70_0) == 16, "");
struct s_140632c70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[1];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t _pad_0x37[1];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632c70_1) == 57, "");
struct s_140632c70_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632c70_32) == 20, "");
#define s_140632500_32 class_146661740
#define s_1406328e0_1 class_146661740

struct s_140632430_0;
struct s_140439600_32;
struct s_1403024b0_0;
struct s_1403024b0_0;
struct s_1406326e0_0;
struct s_1406327d0_0;
struct s_1406327d0_1;
struct s_1403b4b40_34;
#define s_1406328e0_1 class_146661740
struct class_146661740;
struct s_1406326e0_0;
struct s_140632c70_0;
struct s_140632c70_1;

void sub_140632430(struct s_140632430_0 *a1, struct s_140632430_1 *a2);
void *sub_140632500(struct s_140632500_0 *a1, struct s_1406328e0_0 *a2);
void *sub_140632680(struct s_140632680_0 *a1);
void sub_1406326e0(struct s_1406326e0_0 *a1, void *a2, uint64_t a3);
struct s_1406327d0_1 *sub_1406327d0(struct s_1406327d0_0 *a1, struct s_1406327d0_1 *a2);
void sub_1406328e0(struct s_1406328e0_0 *a1, struct s_1406328e0_1 *a2);
void sub_140632a40(struct s_140632a40_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void sub_140632be0(void *a1, uint32_t a2);
void sub_140632c70(struct s_140632c70_0 *a1, struct s_140632c70_1 *a2);

#ifdef __cplusplus
}
#endif
