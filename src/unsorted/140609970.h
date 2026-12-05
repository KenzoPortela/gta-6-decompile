#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140609970_35 s_14006a130_0
#define s_1406099d0_32 s_140001440_32

struct s_140609970_32 {
    uint8_t _pad_0x0[1640];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609970_32) == 1648, "");
struct s_140609970_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609970_33) == 40, "");
struct s_140609970_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609970_34) == 108, "");
struct s_1406099d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1138];
    uint8_t f0x48a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406099d0_0) == 1163, "");
struct s_1406099d0_33 {
    uint8_t _pad_0x0[25288];
    uint32_t f0x62c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406099d0_33) == 25292, "");

struct s_1406099d0_0;

void sub_140609970(uint32_t a1);
void sub_1406099d0(struct s_1406099d0_0 *a1);

#ifdef __cplusplus
}
#endif
