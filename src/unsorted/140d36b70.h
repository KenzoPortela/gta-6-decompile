#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d36b70_32 s_14013b300_32
#define s_140d36db0_0 s_140d36b70_32
#define s_140d36b70_34 s_140057c80_38
#define s_140d36b70_35 s_140057c80_38
#define s_140d37500_0 s_140d37020_0
#define s_140d37250_0 s_140003fc0_0
#define s_140d374e0_0 s_140d37250_0
#define s_140d37250_32 s_140001550_32
#define s_140d37250_33 s_140003a10_33
#define s_140d37250_34 s_140003fc0_33
#define s_140d37250_35 s_140003a10_33

struct s_140d36b70_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[552];
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[4];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36b70_0) == 584, "");
struct s_140d36b70_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36b70_33) == 36, "");
struct s_140d36db0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[84];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[56];
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36db0_2) == 156, "");
struct s_140d36db0_32 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d36db0_32) == 253, "");
struct s_140d37020_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[4];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d37020_0) == 44, "");

struct class_1462e6510;
struct class_146334660;
struct s_140d36b70_0;
struct s_14013b300_32;
struct s_140d36db0_2;
struct s_140d37020_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140d37020_0;

uint64_t sub_140d36b70(struct s_140d36b70_0 *a1);
float sub_140d36db0(struct s_140d36db0_0 *a1, uint64_t a2, struct s_140d36db0_2 *a3);
int32_t sub_140d37020(struct s_140d37020_0 *a1, void *a2, void *a3, void *a4);
void *sub_140d37250(struct s_140d37250_0 *a1, uint32_t a2);
void sub_140d374e0(struct s_140d374e0_0 *a1, uint32_t a2);
void sub_140d37500(struct s_140d37500_0 *a1, struct class_1462e6510 *a2);

#ifdef __cplusplus
}
#endif
