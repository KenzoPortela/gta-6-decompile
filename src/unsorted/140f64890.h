#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f64890_0 s_1400016d0_33
#define s_140f64890_1 s_1400016d0_33
#define s_140f64890_33 s_140080cb0_32

struct s_140f64890_2 {
    uint8_t _pad_0x0[179];
    uint8_t f0xb3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64890_2) == 180, "");
struct s_140f64890_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f64890_32) == 2288, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f64890_2;

int32_t sub_140f64890(struct s_140f64890_0 *a1, struct s_140f64890_1 *a2, struct s_140f64890_2 *a3);

#ifdef __cplusplus
}
#endif
