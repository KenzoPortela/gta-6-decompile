#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aa75c0_39 s_1434b9820_36
#define s_143aa75c0_34 s_1439ab860_0
#define s_143aa75c0_32 s_140001440_32
#define s_143aa75c0_35 s_140007de0_32
#define s_143aa75c0_36 s_140c2b090_50
#define s_143aa75c0_37 s_1416b9430_33
#define s_143aa75c0_38 s_140001440_32
#define s_143aa75c0_40 s_14018d460_32
#define s_143aa75c0_41 s_140001440_34
#define s_143aa75c0_42 s_140001440_34
#define s_143aa75c0_44 s_1413af400_1
#define s_143aa75c0_47 s_1416b9430_33
#define s_143aa75c0_48 s_140001440_34
#define s_143aa75c0_49 s_140001440_34

struct s_143aa75c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[136];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_0) == 192, "");
struct s_143aa75c0_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_33) == 8528, "");
struct s_143aa75c0_43 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_43) == 220, "");
struct s_143aa75c0_45 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[136];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[20];
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_45) == 228, "");
struct s_143aa75c0_46 {
    uint8_t _pad_0x0[219456];
    uint32_t f0x35940_32;
    uint8_t _pad_0x35944[76];
    uint64_t f0x35990_64;
    uint8_t _pad_0x35998[16];
    uint16_t f0x359a8_16;
    uint8_t _pad_0x359aa[6];
    uint64_t f0x359b0_64;
    uint8_t f0x359b8_8;
    uint8_t _pad_0x359b9[603];
    uint8_t f0x35c14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_46) == 220181, "");
struct s_143aa75c0_50 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[11];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    union { uint32_t f0x54_32; float f0x54_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_50) == 88, "");
struct s_143aa75c0_51 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
    uint8_t _pad_0x39[11];
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[36];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_51) == 112, "");
struct s_143aa75c0_52 {
    uint8_t _pad_0x0[219456];
    uint32_t f0x35940_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aa75c0_52) == 219460, "");

struct s_143aa75c0_0;

void sub_143aa75c0(struct s_143aa75c0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
