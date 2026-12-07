#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141891710_37 s_14002cd70_0
#define s_141891710_42 s_14002eb40_35
#define s_141891710_41 s_140038650_32
#define s_141891710_0 s_14153b6f0_33
#define s_141891710_32 s_140ac6b20_34
#define s_141891710_35 s_140bdb990_32
#define s_141891710_36 s_140bdb990_32
#define s_141891710_38 s_140007210_32
#define s_141891710_39 s_140007210_32
#define s_141891710_40 s_140007210_32
#define s_141891710_43 s_140168500_37

struct s_141891710_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[145];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891710_33) == 290, "");
struct s_141891710_34 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[116];
    uint64_t f0xb0_64;
    uint16_t f0xb8_16;
    uint8_t _pad_0xba[198];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[80];
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
    union { uint32_t f0x1d8_32; float f0x1d8_f32; };
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141891710_34) == 480, "");

struct s_14153b6f0_33;

void sub_141891710(struct s_141891710_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
