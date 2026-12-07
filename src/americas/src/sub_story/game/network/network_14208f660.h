#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14208f660_45 s_14002ca80_1
#define s_14208f660_33 s_140001440_32
#define s_14208f660_35 s_14004a9e0_33
#define s_14208f660_36 s_140047cc0_0
#define s_14208f660_37 s_14004a9e0_33
#define s_14208f660_38 s_140abfeb0_1
#define s_14208f660_40 s_1418a7fc0_32
#define s_14208f660_42 s_1400856c0_33
#define s_14208f660_43 s_14002cc50_32
#define s_14208f660_47 s_14001a900_38

struct s_14208f660_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
    uint8_t _pad_0x1b0[20];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208f660_32) == 464, "");
struct s_14208f660_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208f660_34) == 64, "");
struct s_14208f660_41 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208f660_41) == 152, "");
struct s_14208f660_44 {
    uint8_t _pad_0x0[536];
    union { uint32_t f0x218_32; float f0x218_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208f660_44) == 540, "");
struct s_14208f660_46 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14208f660_46) == 56, "");
#define s_14208f660_39 class_1463e5de0
#define s_14208f660_0 class_14653e240

#define s_14208f660_0 class_14653e240
struct class_14653e240;

void sub_14208f660(struct s_14208f660_0 *a1);

#ifdef __cplusplus
}
#endif
