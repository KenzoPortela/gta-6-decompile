#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143754980_32 s_140001550_32
#define s_143754980_36 s_1400095e0_35
#define s_143754980_37 s_1402e2860_41
#define s_143754980_38 s_140003a10_33
#define s_143754980_39 s_140003a10_33
#define s_143754980_40 s_140003a10_33
#define s_143754980_41 s_140003a10_33
#define s_143754980_42 s_140003a10_33
#define s_143754980_43 s_140003a10_33
#define s_143754980_44 s_140003a10_33
#define s_143754980_45 s_140003a10_33
#define s_143754980_46 s_140003a10_33
#define s_143754980_47 s_140003a10_33
#define s_143754980_48 s_140003a10_33
#define s_143754980_49 s_140003a10_33
#define s_143754980_50 s_140003a10_33
#define s_143754980_51 s_140003a10_33
#define s_143754980_52 s_140003a10_33
#define s_143754980_53 s_140003a10_33
#define s_143754980_54 s_140003a10_33
#define s_143754980_55 s_140003a10_33
#define s_143754980_56 s_140003a10_33
#define s_143754980_57 s_140003a10_33
#define s_143754980_58 s_140003a10_33

struct s_143754980_16 {
    uint8_t _pad_0x0[1036];
    uint32_t f0x40c_32;
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143754980_16) == 1044, "");
struct s_143754980_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1027];
    uint32_t f0x40c_32;
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143754980_33) == 1044, "");
struct s_143754980_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[4351];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143754980_34) == 4784, "");
struct s_143754980_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4320];
    uint64_t f0x1108_64;
    uint8_t f0x1110_8;
    uint8_t _pad_0x1111[387];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[19];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143754980_35) == 4784, "");

void sub_143754980(float a1, float a2);

#ifdef __cplusplus
}
#endif
