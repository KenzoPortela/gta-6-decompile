#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de3300_33 s_140007c20_0
#define s_140de3300_34 s_14002eb40_35
#define s_140de3170_0 s_140de3120_0
#define s_140de3300_0 s_140de3120_0
#define s_140de3300_32 s_1404e1020_34
#define s_140de3300_35 s_140003c30_33
#define s_140de37a0_1 s_140001440_32
#define s_140de37a0_32 s_1400704c0_33
#define s_140de37a0_33 s_140253370_40

struct s_140de3120_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[692];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[4];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3120_0) == 736, "");
struct s_140de3450_0 {
    uint8_t _pad_0x0[188];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[964];
    union { uint32_t f0x48c_32; float f0x48c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3450_0) == 1168, "");
struct s_140de37a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[33];
    uint8_t f0x35_8;
    uint8_t _pad_0x36[1146];
    union { uint32_t f0x4b0_32; float f0x4b0_f32; };
    union { uint32_t f0x4b4_32; float f0x4b4_f32; };
    union { uint32_t f0x4b8_32; float f0x4b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de37a0_0) == 1212, "");
#define s_140de3300_36 class_14667b440

struct s_140de3120_0;
struct s_140de3120_0;
struct s_140de3120_0;
struct s_140de3450_0;
struct s_140de37a0_0;
struct s_140001440_32;

int8_t sub_140de3120(struct s_140de3120_0 *a1);
void sub_140de3170(struct s_140de3170_0 *a1);
void sub_140de3220(uint32_t a1, uint64_t a2, float a3);
void sub_140de3300(struct s_140de3300_0 *a1);
void sub_140de3450(struct s_140de3450_0 *a1, struct s_140de37a0_1 *a2, void *a3);
void sub_140de37a0(struct s_140de37a0_0 *a1, struct s_140de37a0_1 *a2);

#ifdef __cplusplus
}
#endif
