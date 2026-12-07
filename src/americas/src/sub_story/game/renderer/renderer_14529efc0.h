#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14529efc0_32 s_140001440_32
#define s_14529f160_0 s_140003340_34
#define s_14529f190_32 s_140002320_36
#define s_14529f190_33 s_140003340_34
#define s_14529f190_35 s_1400019e0_34

struct s_14529f010_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t f0x38_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f010_0) == 57, "");
struct s_14529f010_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[44];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f010_1) == 152, "");
struct s_14529f010_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[108];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[268];
    uint32_t f0x250_32;
    uint32_t f0x254_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f010_32) == 600, "");
struct s_14529f010_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[108];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[144];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f010_33) == 472, "");
struct s_14529f160_16 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f160_16) == 108, "");
struct s_14529f190_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1280];
    uint32_t f0x580_32;
    uint8_t f0x584_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f190_0) == 1413, "");
struct s_14529f190_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14529f190_34) == 108, "");

struct class_1463fabe0;
struct s_14529f010_0;
struct s_14529f010_1;
struct s_140003340_34;
struct s_14529f160_16;
struct s_14529f190_0;

uint64_t sub_14529f000(struct s_14529f010_1 *a1);
uint64_t sub_14529f010(struct s_14529f010_0 *a1, struct s_14529f010_1 *a2);
struct s_14529f160_16 *sub_14529f160(struct s_14529f160_0 *a1);
void *sub_14529f190(struct s_14529f190_0 *a1);

#ifdef __cplusplus
}
#endif
