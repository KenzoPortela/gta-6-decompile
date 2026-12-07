#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14469c6d0_33 s_1400016d0_33
#define s_14469c990_32 s_1400016d0_33
#define s_14469cca0_34 s_1400016d0_33
#define s_14469cac0_1 s_1400028d0_0
#define s_14469c500_0 s_1406d2d80_0
#define s_14469c6d0_0 s_1406d2d80_0
#define s_14469cca0_1 s_1406d2d80_0
#define s_14469c6d0_32 s_1406d3150_0
#define s_14469cca0_33 s_1406d3150_0
#define s_14469c600_0 s_140a516f0_0
#define s_14469cca0_42 s_140fcb500_34
#define s_14469cca0_32 s_1413a8250_32
#define s_14469cca0_2 s_1437af2d0_2
#define s_14469c6b0_1 s_1444dfce0_0
#define s_14469c440_2 s_140036d30_32
#define s_14469c500_1 s_140094bc0_1
#define s_14469c500_33 s_140005030_32
#define s_14469c600_1 s_140a516f0_1
#define s_14469c6b0_0 s_140005030_32
#define s_14469c6d0_34 s_140001440_34
#define s_14469c6d0_35 s_140013a90_34
#define s_14469c6d0_37 s_140026960_0
#define s_14469c990_33 s_140001440_34
#define s_14469c990_35 s_140013a90_34
#define s_14469c990_36 s_140026960_0
#define s_14469cac0_32 s_140001550_32
#define s_14469cac0_33 s_140003a10_33
#define s_14469cac0_34 s_140001440_34
#define s_14469cca0_36 s_140005030_32
#define s_14469cca0_40 s_140005030_32
#define s_14469cca0_41 s_14469cca0_37
#define s_14469cca0_43 s_14002eb40_36
#define s_14469cca0_44 s_14469cca0_37
#define s_140082c90_2 s_1400016d0_33
#define s_1437a3260_1 s_1406d2d80_0
#define s_144641510_0 s_140a516f0_0

struct s_14469c500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c500_32) == 18, "");
struct s_14469c600_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[103];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[52];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c600_16) == 177, "");
struct s_14469c600_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[103];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[68];
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c600_32) == 177, "");
struct s_14469c6d0_36 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c6d0_36) == 1648, "");
struct s_14469c990_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c990_0) == 116, "");
struct s_14469c990_34 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469c990_34) == 1648, "");
struct s_14469cca0_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[80];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[1128];
    uint64_t f0x5f0_64;
    uint8_t _pad_0x5f8[1187];
    uint8_t f0xa9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469cca0_0) == 2716, "");
struct s_14469cca0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469cca0_35) == 18, "");
struct s_14469cca0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469cca0_37) == 104, "");
struct s_14469cca0_38 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469cca0_38) == 1528, "");
struct s_14469cca0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14469cca0_39) == 18, "");
#define s_14469cc60_0 class_146660100

struct s_1400016d0_33;
struct s_1406d2d80_0;
struct s_1437a3260_2;
struct s_140a516f0_0;
struct s_140036d30_32;
struct s_1406d2d80_0;
struct s_140094bc0_1;
struct s_140a516f0_0;
struct s_140a516f0_1;
struct s_140005030_32;
struct s_1444dfce0_0;
struct s_1406d2d80_0;
struct s_14469c990_0;
struct s_1400028d0_0;
#define s_14469cc60_0 class_146660100
struct class_146660100;
struct s_14469cca0_0;
struct s_1406d2d80_0;
struct s_1437af2d0_2;

extern const uint8_t g_14666f430[];

void sub_14469c440(struct s_1437a3260_1 *a1, struct s_1437a3260_2 *a2, struct s_14469c440_2 *a3);
int8_t sub_14469c500(struct s_14469c500_0 *a1, struct s_14469c500_1 *a2, void *a3);
void sub_14469c5f0(struct s_144641510_0 *a1);
void sub_14469c600(struct s_14469c600_0 *a1, struct s_14469c600_1 *a2, uint8_t a3);
struct s_14469c6b0_0 *sub_14469c6b0(struct s_14469c6b0_0 *a1, struct s_14469c6b0_1 *a2);
void *sub_14469c6d0(struct s_14469c6d0_0 *a1);
void sub_14469c990(struct s_14469c990_0 *a1, uint32_t a2, void *a3);
void sub_14469cac0(struct s_140082c90_2 *a1, struct s_14469cac0_1 *a2, uint32_t a3, void *a4);
uint64_t sub_14469cc40(uint32_t a1);
int8_t sub_14469cc60(struct s_14469cc60_0 *a1);
int8_t sub_14469cca0(struct s_14469cca0_0 *a1, struct s_14469cca0_1 *a2, struct s_14469cca0_2 *a3);

#ifdef __cplusplus
}
#endif
