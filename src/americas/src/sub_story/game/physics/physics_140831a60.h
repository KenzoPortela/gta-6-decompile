#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140831a60_0 s_140001440_32
#define s_140831a60_1 s_140150220_1
#define s_140831aa0_33 s_14025f410_34

struct s_140831aa0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[104];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[1336];
    uint8_t f0x5d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831aa0_0) == 1489, "");
struct s_140831aa0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831aa0_32) == 72, "");

struct s_140001440_32;
struct s_140150220_1;
struct s_140831aa0_0;

int32_t sub_140831a60(struct s_140831a60_0 *a1, struct s_140831a60_1 *a2);
int8_t sub_140831aa0(struct s_140831aa0_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
