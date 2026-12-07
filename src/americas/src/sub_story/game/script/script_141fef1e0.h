#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fef1e0_0 s_140001550_33
#define s_141fef1e0_32 s_140001550_32
#define s_141fef1e0_35 s_140003fc0_33
#define s_141fef1e0_36 s_140003a10_33
#define s_141fef1e0_38 s_140003a10_33
#define s_141fef1e0_39 s_140003a10_33

struct s_141fef1e0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fef1e0_33) == 26, "");
struct s_141fef1e0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[192];
    uint32_t f0xc4_32;
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2640];
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fef1e0_34) == 2852, "");
struct s_141fef1e0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[228];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fef1e0_37) == 264, "");

struct s_140001550_33;

int8_t sub_141fef1e0(struct s_141fef1e0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
