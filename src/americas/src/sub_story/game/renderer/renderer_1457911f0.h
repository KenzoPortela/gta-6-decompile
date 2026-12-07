#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457911f0_1 s_140f5e040_32
#define s_1457911f0_0 s_143018b80_0
#define s_1457911f0_32 s_140001440_32
#define s_1457911f0_34 s_14003d350_38
#define s_1457911f0_35 s_14003d350_38
#define s_1457911f0_36 s_1400019e0_34
#define s_1457911f0_39 s_1400019e0_34

struct s_1457911f0_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[18];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457911f0_33) == 39, "");
struct s_1457911f0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457911f0_37) == 1096, "");
struct s_1457911f0_38 {
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457911f0_38) == 1736, "");

struct s_143018b80_0;
struct s_140f5e040_32;

void sub_1457911f0(struct s_1457911f0_0 *a1, struct s_1457911f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
