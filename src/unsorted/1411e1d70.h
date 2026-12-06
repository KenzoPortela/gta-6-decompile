#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411e1da0_0 s_140300240_0
#define s_1411e1d70_0 s_140001440_32
#define s_1411e1da0_32 s_140455620_34
#define s_1411e1da0_36 s_140049890_33
#define s_1411e1da0_40 s_140049890_34
#define s_1411e1da0_41 s_1411e1da0_38
#define s_1411e1da0_43 s_140438b20_0
#define s_1411e1da0_44 s_140049890_33
#define s_1411e1da0_45 s_1404a1f50_33
#define s_1411e1da0_46 s_1400095e0_32

struct s_1411e1da0_34 {
    uint8_t _pad_0x0[716];
    uint32_t f0x2cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1da0_34) == 720, "");
struct s_1411e1da0_35 {
    uint8_t _pad_0x0[1260];
    uint8_t f0x4ec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1da0_35) == 1261, "");
struct s_1411e1da0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1da0_38) == 24, "");
struct s_1411e1da0_39 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1da0_39) == 34, "");
struct s_1411e1da0_42 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[168];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e1da0_42) == 225, "");
#define s_1411e1da0_33 class_1463e2310
#define s_1411e1da0_37 class_1463e2310

struct s_140001440_32;
struct s_140300240_0;

void sub_1411e1d70(struct s_1411e1d70_0 *a1);
void sub_1411e1da0(struct s_1411e1da0_0 *a1);

#ifdef __cplusplus
}
#endif
