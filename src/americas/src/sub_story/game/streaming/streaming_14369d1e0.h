#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14369d210_32 s_1400016d0_33
#define s_14369d310_32 s_1400016d0_33
#define s_14369d4c0_0 s_1400016d0_33
#define s_14369d690_0 s_1400016d0_33
#define s_14369d770_0 s_1400016d0_33
#define s_14369d310_0 s_1400554e0_0
#define s_14369d310_34 s_1400019e0_34
#define s_14369d310_37 s_1400b3140_34
#define s_14369d470_0 s_140040480_0
#define s_14369d470_32 s_140040480_32
#define s_14369d4c0_34 s_1400b3140_34
#define s_14369d4c0_35 s_140807830_32
#define s_14369d600_32 s_140001550_32
#define s_14369d600_33 s_140003a10_33
#define s_14369d600_34 s_140003fc0_33
#define s_14369d690_33 s_1401d85a0_45
#define s_14369d770_32 s_140003c30_33
#define s_14369d770_33 s_140052c00_37
#define s_14369d940_32 s_1404eb0f0_3
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

struct s_14369d310_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d310_35) == 840, "");
struct s_14369d310_36 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d310_36) == 4272, "");
struct s_14369d4c0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[784];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d4c0_32) == 840, "");
struct s_14369d4c0_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d4c0_33) == 4272, "");
struct s_14369d4c0_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[100];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[982];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d4c0_36) == 1312, "");
struct s_14369d690_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[220];
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14369d690_32) == 282, "");
#define s_14369d310_33 class_1464de9c0

struct class_1464ea2d0;
struct class_1464ea810;
struct s_140577b10_0;
struct s_1400beae0_2;
struct s_1400554e0_0;
struct s_140040480_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1404e9720_34;

extern const uint8_t g_1464ea2d0[];
extern const uint8_t g_1464ead28[];
extern const uint8_t g_1464ead40[];

int32_t class_1464ea810__vf74(uint64_t a1, void *a2);
void sub_14369d310(struct s_14369d310_0 *a1);
int8_t sub_14369d470(struct s_14369d470_0 *a1, void *a2, uint32_t a3);
void *sub_14369d4c0(struct s_14369d4c0_0 *a1);
int8_t sub_14369d600(struct s_140577b10_0 *a1);
void *sub_14369d690(struct s_14369d690_0 *a1);
int32_t sub_14369d770(struct s_14369d770_0 *a1);

#ifdef __cplusplus
}
#endif
