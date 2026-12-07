#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140168500_0 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[45];
    uint8_t f0x275_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_0) == 630, "");
struct s_140168500_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_32) == 40, "");
struct s_140168500_33 {
    uint8_t _pad_0x0[44];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[15];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_33) == 64, "");
struct s_140168500_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_34) == 104, "");
struct s_140168500_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_35) == 72, "");
struct s_140168500_36 {
    uint8_t _pad_0x0[322];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_36) == 323, "");
struct s_140168500_37 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140168500_37) == 48, "");

struct s_140168500_0;

void sub_140168500(struct s_140168500_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
