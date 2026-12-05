#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bed320_32 s_1400016d0_33
#define s_140bed4a0_32 s_1400016d0_33
#define s_140bed320_0 s_1400b3550_32
#define s_140bed4a0_0 s_1400b3550_32
#define s_140bed440_32 s_1402ee3f0_37
#define s_140bed440_1 s_140007210_32
#define s_140bed4a0_1 s_1400df830_33
#define s_140bed550_32 s_1402cd640_33
#define s_140bed550_33 s_1401ee7c0_32
#define s_140bed550_34 s_140003ab0_36
#define s_140bed550_35 s_140049ac0_32
#define s_140bed550_36 s_14004a9e0_33
#define s_140bed550_37 s_14006e770_32
#define s_1450718c0_0 s_1400016d0_33

struct s_140bed320_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed320_33) == 4264, "");
struct s_140bed320_34 {
    uint8_t _pad_0x0[10234];
    uint8_t f0x27fa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed320_34) == 10235, "");
struct s_140bed550_1 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[508];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed550_1) == 517, "");
struct s_140bed550_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bed550_2) == 16, "");

struct s_1400b3550_32;
struct s_140007210_32;
struct s_1400b3550_32;
struct s_1400df830_33;
struct s_140bed550_1;
struct s_140bed550_2;
struct s_1400016d0_33;

void sub_140bed320(struct s_140bed320_0 *a1);
int8_t sub_140bed440(uint32_t a1, struct s_140bed440_1 *a2);
void sub_140bed4a0(struct s_140bed4a0_0 *a1, struct s_140bed4a0_1 *a2);
int8_t sub_140bed540(void *a1);
uint64_t sub_140bed550(struct s_1450718c0_0 *a1, struct s_140bed550_1 *a2, struct s_140bed550_2 *a3);

#ifdef __cplusplus
}
#endif
