#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140126b20_34 s_140003ab0_36
#define s_140126b20_35 s_140003ab0_36
#define s_140126da0_34 s_140003ab0_36
#define s_140126da0_35 s_140003ab0_36

struct s_140126b20_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
    uint8_t _pad_0xb4f8[8];
    uint32_t f0xb500_32;
    uint8_t _pad_0xb504[12];
    uint64_t f0xb510_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126b20_32) == 46360, "");
struct s_140126b20_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126b20_33) == 16, "");
struct s_140126b20_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126b20_36) == 24, "");
struct s_140126da0_32 {
    uint8_t _pad_0x0[46320];
    uint64_t f0xb4f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126da0_32) == 46328, "");
struct s_140126da0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126da0_33) == 16, "");

int32_t sub_140126b20(void *a1, uint32_t a2, uint64_t a3, uint128_t a4);
uint64_t sub_140126da0(uint32_t a1);

#ifdef __cplusplus
}
#endif
