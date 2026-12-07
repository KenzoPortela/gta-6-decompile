#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c35740_0 s_140a584c0_0
#define s_145c35740_1 s_141d87290_33
#define s_145c35740_32 s_145bacca0_32
#define s_145c35740_2 s_1400044d0_16
#define s_145c35740_33 s_1401037d0_1
#define s_145c35740_34 s_14580cd40_33
#define s_145c35740_35 s_140055dd0_32
#define s_145c35740_39 s_1401037d0_1

struct s_145c35700_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c35700_1) == 32, "");
struct s_145c35740_3 {
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[16];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c35740_3) == 176, "");
struct s_145c35740_36 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[32];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[25];
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c35740_36) == 102, "");
struct s_145c35740_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c35740_37) == 112, "");
struct s_145c35740_38 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[28];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[220];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c35740_38) == 333, "");

struct s_145c35700_1;
struct s_140a584c0_0;
struct s_141d87290_33;
struct s_1400044d0_16;
struct s_145c35740_3;

void class_1465eafb0__vf6(uint64_t a1, struct s_145c35700_1 *a2);
void sub_145c35740(struct s_145c35740_0 *a1, struct s_145c35740_1 *a2, struct s_145c35740_2 *a3, struct s_145c35740_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
