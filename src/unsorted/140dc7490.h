#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc7490_0 s_14002cd70_0
#define s_140dc7650_32 s_1400095a0_32
#define s_140dc7650_35 s_140066dc0_40

struct s_140dc7490_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[1];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7490_1) == 31, "");
struct s_140dc7490_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[40];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[4];
            uint64_t f0xbc_64;
            uint32_t f0xc4_32;
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[2];
            uint8_t f0xce_8;
            uint8_t f0xcf_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint64_t f0xb4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7490_16) == 208, "");
struct s_140dc7650_0 {
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
    uint16_t f0xb4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7650_0) == 182, "");
struct s_140dc7650_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7650_33) == 16, "");
struct s_140dc7650_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc7650_34) == 40, "");

struct s_14002cd70_0;
struct s_140dc7490_1;
struct s_140dc7490_16;
struct s_140dc7650_0;

struct s_140dc7490_16 *sub_140dc7490(struct s_140dc7490_0 *a1, struct s_140dc7490_1 *a2);
void sub_140dc7650(struct s_140dc7650_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
