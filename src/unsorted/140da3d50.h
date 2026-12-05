#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140da3d50_0 s_1400016d0_33
#define s_140da3d50_38 s_1400b2bd0_32
#define s_140da3d50_37 s_1400b3550_1
#define s_140da3d50_32 s_140003730_35
#define s_140da3d50_33 s_1405bcab0_39
#define s_140da3d50_34 s_140001440_32
#define s_140da3d50_35 s_140001550_33
#define s_140da3d50_36 s_1400065c0_32
#define s_140da3d50_39 s_1400095a0_32
#define s_140da3d50_42 s_14010e990_37
#define s_140da3d50_43 s_140080e00_33
#define s_140da3d50_44 s_140001440_34
#define s_140da3d50_45 s_140005030_32
#define s_140da3d50_47 s_140218480_32
#define s_140da3d50_48 s_140001550_33
#define s_140da3d50_49 s_140001440_32
#define s_140da3d50_50 s_140013a90_34
#define s_140da3d50_51 s_140001440_32
#define s_140da3d50_52 s_140a4bd90_40
#define s_140da3d50_53 s_1400cbc00_35
#define s_140da3d50_54 s_140001440_32
#define s_140da3d50_56 s_140057c80_38

struct s_140da3d50_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3d50_40) == 16, "");
struct s_140da3d50_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3d50_41) == 40, "");
struct s_140da3d50_46 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3d50_46) == 24, "");
struct s_140da3d50_55 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da3d50_55) == 24, "");
#define s_140da3d50_1 class_14626b050

struct s_1400016d0_33;
#define s_140da3d50_1 class_14626b050
struct class_14626b050;

extern const v256_t g_14617cfa0;

int32_t sub_140da3d50(struct s_140da3d50_0 *a1, struct s_140da3d50_1 *a2);

#ifdef __cplusplus
}
#endif
