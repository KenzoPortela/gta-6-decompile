#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff8080_1 s_140203450_3
#define s_144ff8080_32 s_140001550_32
#define s_144ff8080_35 s_1403d0e50_32
#define s_144ff8080_36 s_1403d0e50_32
#define s_144ff8080_37 s_1403d0e50_32
#define s_144ff8080_38 s_140003a10_33
#define s_144ff87a0_32 s_1403d0e50_32
#define s_144ff8800_32 s_1403d0e50_32
#define s_144ff8860_32 s_1403d0e50_32

struct s_144ff8080_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[160];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff8080_33) == 256, "");
struct s_144ff8080_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[223];
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff8080_34) == 256, "");
struct s_144ff89c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad_0x8[128];
            uint32_t f0x88_32;
            uint8_t f0x8c_8;
            uint8_t _pad_0x8d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[140];
            uint32_t f0x8c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff89c0_0) == 144, "");
struct s_144ff8a80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1940];
            uint32_t f0x794_32;
            uint8_t _pad_0x798[32];
            uint32_t f0x7b8_32;
            uint8_t f0x7bc_8;
            uint8_t _pad_0x7bd[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1980];
            uint32_t f0x7bc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ff8a80_0) == 1984, "");
#define s_144ff8080_0 class_1465f7e20

struct class_1465f7e20;
struct s_140203450_3;
struct s_144ff89c0_0;
struct s_144ff8a80_0;

extern uint8_t g_14764b6c0[];

void sub_144ff8080(struct class_1465f7e20 *a1, struct s_144ff8080_1 *a2);
int8_t sub_144ff87a0(uint8_t a1, int16_t a2);
int8_t sub_144ff8800(uint8_t a1, int16_t a2);
int8_t sub_144ff8860(uint8_t a1, int16_t a2);
int32_t sub_144ff88c0(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_144ff89c0(struct s_144ff89c0_0 *a1, uint32_t a2);
int32_t sub_144ff8a40(uint32_t a1, void *a2, uint32_t a3, uint32_t a4);
int32_t sub_144ff8a80(struct s_144ff8a80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
