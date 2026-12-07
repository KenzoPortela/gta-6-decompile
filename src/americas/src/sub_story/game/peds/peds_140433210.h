#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da54f0_0 s_140034e90_1
#define s_144da54f0_1 s_140034e90_1

struct s_140433210_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433210_32) == 16, "");
struct s_140433210_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433210_33) == 88, "");
struct s_140433210_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140433210_34) == 24, "");

struct s_140034e90_1;
struct s_140034e90_1;

uint64_t sub_140433210(void *a1);
uint64_t sub_1404332a0(struct s_144da54f0_0 *a1, uint64_t a2, struct s_144da54f0_1 *a3);

#ifdef __cplusplus
}
#endif
