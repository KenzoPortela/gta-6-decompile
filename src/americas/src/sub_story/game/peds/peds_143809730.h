#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143809730_32 s_140049ac0_32
#define s_143809730_34 s_14004a9e0_33
#define s_143809730_35 s_140384900_35
#define s_143809730_38 s_14004af20_38
#define s_143809730_39 s_14005feb0_0
#define s_143809730_41 s_1400e7bc0_34
#define s_143809730_42 s_1400e7bc0_34
#define s_143809730_43 s_140001440_32
#define s_143809730_44 s_140047cc0_0
#define s_143809730_45 s_1400f3720_60
#define s_143809730_46 s_1401aded0_32
#define s_143809730_47 s_1401aded0_32
#define s_143809730_48 s_14004a9e0_33
#define s_143809730_49 s_140384900_35
#define s_143809730_50 s_140001440_32
#define s_143809730_51 s_140001440_32
#define s_143809730_52 s_140430870_37
#define s_143809730_53 s_140007210_32
#define s_143809730_54 s_140001440_32
#define s_143809730_55 s_140430870_37
#define s_143809730_56 s_140001440_32
#define s_143809730_58 s_1412811e0_1
#define s_143809730_59 s_14004af20_38
#define s_143809730_60 s_1401aded0_32

struct s_143809730_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143809730_36) == 160, "");
struct s_143809730_37 {
    uint8_t _pad_0x0[148];
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143809730_37) == 164, "");
struct s_143809730_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143809730_40) == 16, "");
struct s_143809730_57 {
    uint8_t _pad_0x0[252];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[27];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143809730_57) == 284, "");
#define s_143809730_0 class_1462e6510
#define s_143809730_33 class_14653e240

#define s_143809730_0 class_1462e6510
struct class_1462e6510;

void sub_143809730(struct s_143809730_0 *a1);

#ifdef __cplusplus
}
#endif
