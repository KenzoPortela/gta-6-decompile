#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14048dfc0_1 s_14002dec0_2
#define s_14048e7d0_1 s_14048e070_1
#define s_14048e950_1 s_14048e070_1
#define s_14048e950_32 s_14048e070_33
#define s_14048e2c0_32 s_14007c4d0_32
#define s_14048e950_0 s_140001830_35
#define s_140276630_0 s_140034e90_1

struct s_14048e070_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[2];
            uint16_t f0x24_16;
            uint16_t f0x26_16;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint16_t f0x58_16;
            uint8_t _pad_0x5a[6];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e070_1) == 106, "");
struct s_14048e070_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e070_32) == 60, "");
struct s_14048e070_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint8_t f0x1e_8;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048e070_33) == 32, "");

struct s_140034e90_1;
struct s_14002dec0_2;
struct s_14048e070_1;
struct s_14048e070_1;
struct s_140001830_35;
struct s_14048e070_1;

uint64_t sub_14048dfc0(struct s_140276630_0 *a1, struct s_14048dfc0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);
uint64_t sub_14048e070(void *a1, struct s_14048e070_1 *a2, uint128_t a3);
int32_t sub_14048e250(struct s_140276630_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6);
int32_t sub_14048e2c0(struct s_14048e950_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
int8_t sub_14048e7d0(struct s_14048e950_0 *a1, struct s_14048e7d0_1 *a2, uint128_t a3, float a4, uint64_t a5);
int32_t sub_14048e950(struct s_14048e950_0 *a1, struct s_14048e950_1 *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
