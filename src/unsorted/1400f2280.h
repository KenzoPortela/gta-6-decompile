#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f2280_39 s_14004bc60_32
#define s_1400f2280_0 s_1400f2190_0
#define s_1400f2280_33 s_1400f2190_32
#define s_1400f2280_32 s_140001550_32
#define s_1400f2280_34 s_1400f2190_33
#define s_1400f2280_36 s_1400c87d0_33
#define s_1400f2280_40 s_140003a10_33
#define s_1400f2280_41 s_1400f2190_33
#define s_1400f2280_44 s_140007b80_0
#define s_1400f2280_45 s_140003a10_33
#define s_1400f2280_46 s_140003a10_33
#define s_1400f2280_47 s_140003a10_33
#define s_1400f2280_48 s_140003a10_33
#define s_1400f2280_49 s_140003a10_33
#define s_1400f2280_50 s_140003a10_33

struct s_1400f2280_35 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2280_35) == 4704, "");
struct s_1400f2280_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[62];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2280_37) == 108, "");
struct s_1400f2280_42 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2280_42) == 98, "");
struct s_1400f2280_43 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2280_43) == 16, "");
#define s_1400f2280_1 class_14659e650
#define s_1400f2280_38 class_14659e760

struct s_1400f2190_0;
#define s_1400f2280_1 class_14659e650
struct class_14659e650;

int8_t sub_1400f2280(struct s_1400f2280_0 *a1, struct s_1400f2280_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
