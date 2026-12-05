#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012a2a0_1 s_1400016d0_33
#define s_14012a890_0 s_1400016d0_33
#define s_14012a2a0_0 s_140129c60_0
#define s_14012a820_0 s_140129c60_0
#define s_14012a2a0_32 s_140129c60_32
#define s_14012a2a0_33 s_140129c60_32
#define s_14012a820_1 s_140005030_32

struct s_14012a2a0_2 {
    uint8_t _pad_0x0[253];
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a2a0_2) == 254, "");
struct s_14012a810_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a810_0) == 64, "");
struct s_14012a890_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a890_1) == 24, "");
struct s_14012a890_32 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[4];
    uint32_t f0xb0_32;
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[12];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a890_32) == 208, "");

struct s_140129c60_0;
struct s_1400016d0_33;
struct s_14012a2a0_2;
struct s_14012a810_0;
struct s_140129c60_0;
struct s_140005030_32;
struct s_1400016d0_33;
struct s_14012a890_1;

void sub_14012a2a0(struct s_14012a2a0_0 *a1, struct s_14012a2a0_1 *a2, struct s_14012a2a0_2 *a3, float a4);
void sub_14012a810(struct s_14012a810_0 *a1);
void sub_14012a820(struct s_14012a820_0 *a1, struct s_14012a820_1 *a2);
void sub_14012a890(struct s_14012a890_0 *a1, struct s_14012a890_1 *a2);
float sub_14012a940(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
