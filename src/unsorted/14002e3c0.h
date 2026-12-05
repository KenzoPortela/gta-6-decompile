#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14002e3c0_0 s_140007210_32
#define s_14002e3c0_34 s_14002e3c0_33
#define s_14002e3c0_37 s_1400095a0_32
#define s_14002e3c0_42 s_14002e3c0_40
#define s_14002e3c0_41 s_1400095a0_32
#define s_14002e3c0_43 s_1400095a0_32
#define s_14002e3c0_45 s_14002e3c0_39

struct s_14002e3c0_32 {
    uint8_t _pad_0x0[272];
    union { uint32_t f0x110_32; float f0x110_f32; };
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_32) == 277, "");
struct s_14002e3c0_33 {
    uint8_t _pad_0x0[4448];
    uint64_t f0x1160_64;
    uint8_t _pad_0x1168[56];
    uint32_t f0x11a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_33) == 4516, "");
struct s_14002e3c0_35 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_35) == 256, "");
struct s_14002e3c0_36 {
    uint8_t _pad_0x0[64];
    uint16_t f0x40_16;
    uint8_t _pad_0x42[56];
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_36) == 124, "");
struct s_14002e3c0_38 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_38) == 4488, "");
struct s_14002e3c0_39 {
    uint8_t _pad_0x0[60];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[36];
    union { uint32_t f0x64_32; float f0x64_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_39) == 104, "");
struct s_14002e3c0_40 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_40) == 33, "");
struct s_14002e3c0_44 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_44) == 4488, "");
struct s_14002e3c0_46 {
    uint8_t _pad_0x0[4480];
    uint64_t f0x1180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e3c0_46) == 4488, "");

struct s_140007210_32;
struct s_144e2a510_0;

uint64_t sub_14002e3c0(struct s_14002e3c0_0 *a1, struct s_144e2a510_0 *a2);

#ifdef __cplusplus
}
#endif
