#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144045590_0 s_1415605a0_0
#define s_1440459f0_0 s_1415605a0_0
#define s_144045590_34 s_140064f50_2
#define s_144045780_0 s_1400fb5b0_0
#define s_144045970_0 s_1400dddc0_43
#define s_1415605a0_0 s_1400fb5b0_0

struct s_144045590_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045590_32) == 24, "");
struct s_144045590_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045590_33) == 24, "");
struct s_144045780_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045780_32) == 24, "");
struct s_144045780_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045780_33) == 24, "");
struct s_144045780_34 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045780_34) == 24, "");
struct s_144045970_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144045970_32) == 24, "");
struct s_1440459f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440459f0_32) == 24, "");

struct s_1400fb5b0_0;
struct s_1400fb5b0_0;
struct s_1400dddc0_43;
struct s_1400fb5b0_0;

void *sub_144045590(struct s_144045590_0 *a1, void *a2);
void *sub_144045780(struct s_144045780_0 *a1, void *a2);
void sub_144045970(struct s_144045970_0 *a1, uint32_t a2, void *a3);
void sub_1440459f0(struct s_1440459f0_0 *a1);

#ifdef __cplusplus
}
#endif
