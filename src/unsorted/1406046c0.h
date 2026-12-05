#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406048f0_0 s_14035ca10_32
#define s_1406046d0_32 s_1406046d0_16
#define s_140604910_0 s_1406047a0_0
#define s_1406047a0_32 s_140001550_32
#define s_1406047a0_33 s_140003a10_33
#define s_1406047a0_34 s_140046740_34
#define s_1406049c0_0 s_140604900_0
#define s_1406049a0_0 s_140133020_3

struct s_1406046d0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[212];
    uint8_t f0x204_8;
    uint8_t f0x205_8;
    uint8_t f0x206_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406046d0_0) == 519, "");
struct s_1406046d0_16 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406046d0_16) == 37, "");
struct s_1406047a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[144];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[12];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint8_t _pad_0xb8[8];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047a0_0) == 194, "");
struct s_1406047a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[36];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[194];
            uint16_t f0xea_16;
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[238];
            uint16_t f0xee_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406047a0_1) == 240, "");
struct s_140604900_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint32_t f0x38_32;
    uint16_t f0x3c_16;
    uint16_t f0x3e_16;
    uint8_t _pad_0x40[12];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604900_0) == 80, "");

struct s_1406046d0_0;
struct s_1406046d0_16;
struct s_1406047a0_0;
struct s_1406047a0_1;
struct s_14035ca10_32;
struct s_140604900_0;
struct s_1406047a0_0;
struct s_140133020_3;
struct s_140604900_0;

uint64_t sub_1406046c0(struct s_1406046d0_0 *a1, struct s_1406047a0_1 *a2, uint32_t a3, uint8_t a4);
struct s_1406046d0_16 *sub_1406046d0(struct s_1406046d0_0 *a1, struct s_1406047a0_1 *a2, uint64_t a3, uint64_t a4);
struct s_1406047a0_0 *sub_1406047a0(struct s_1406047a0_0 *a1, struct s_1406047a0_1 *a2, uint32_t a3, uint8_t a4);
void sub_1406048f0(struct s_1406048f0_0 *a1);
void sub_140604900(struct s_140604900_0 *a1, uint8_t a2);
struct s_140604910_0 *sub_140604910(struct s_140604910_0 *a1);
struct s_1406049a0_0 *sub_1406049a0(struct s_1406049a0_0 *a1, float a2, float a3, float a4);
struct s_1406049c0_0 *sub_1406049c0(struct s_1406049c0_0 *a1);

#ifdef __cplusplus
}
#endif
