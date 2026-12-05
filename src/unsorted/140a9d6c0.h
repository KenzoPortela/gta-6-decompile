#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a9d720_2 s_140511d30_2
#define s_140a9d6c0_1 s_140511d40_1
#define s_140a9d720_1 s_140511d40_1
#define s_140a9d6c0_32 s_140511d40_32
#define s_140a9d720_34 s_140511d40_32
#define s_140a9d720_35 s_14017f470_34
#define s_140a9d720_36 s_14003aff0_32
#define s_140a9d720_38 s_14001df60_1

struct s_140a9d6c0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d6c0_2) == 12, "");
struct s_140a9d720_32 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[20];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d720_32) == 160, "");
struct s_140a9d720_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d720_33) == 69, "");
struct s_140a9d720_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9d720_37) == 24, "");
#define s_140a9d720_0 class_1463066d0

struct class_1463066d0;
struct s_140511d40_1;
struct s_140a9d6c0_2;
struct s_140511d40_1;
struct s_140511d30_2;

void sub_140a9d720(struct class_1463066d0 *a1, struct s_140a9d720_1 *a2, struct s_140a9d720_2 *a3);

#ifdef __cplusplus
}
#endif
