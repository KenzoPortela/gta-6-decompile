#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8de80_33 s_1400095a0_32
#define s_140a8df70_32 s_1400095a0_32
#define s_140a8df70_35 s_140039400_35
#define s_140a8df70_36 s_1400095a0_32
#define s_140a8df70_39 s_140039400_35
#define s_144e258f0_0 s_1400016d0_33

struct s_140a8de80_32 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8de80_32) == 432, "");
struct s_140a8de80_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[20];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8de80_34) == 48, "");
struct s_140a8df70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[38];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df70_0) == 116, "");
struct s_140a8df70_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df70_33) == 16, "");
struct s_140a8df70_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df70_34) == 40, "");
struct s_140a8df70_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df70_37) == 16, "");
struct s_140a8df70_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8df70_38) == 40, "");
#define s_140a8de80_0 class_1465468e0

#define s_140a8de80_0 class_1465468e0
struct class_1465468e0;
struct s_140a8df70_0;
struct s_1400016d0_33;

void sub_140a8de80(struct s_140a8de80_0 *a1, struct s_144e258f0_0 *a2);
float sub_140a8df70(struct s_140a8df70_0 *a1, struct s_144e258f0_0 *a2, float a3);

#ifdef __cplusplus
}
#endif
