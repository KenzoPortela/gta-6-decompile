#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a22df0_0 s_140007210_32
#define s_141a22df0_34 s_14004cb50_0
#define s_141a22df0_35 s_140003730_35
#define s_141a22df0_36 s_1400b0140_32
#define s_141a23140_0 s_141a23020_0
#define s_141a23110_32 s_140014c60_34
#define s_14269dde0_2 s_141a23020_32

struct s_141a22df0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a22df0_32) == 376, "");
struct s_141a22df0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a22df0_33) == 24, "");
struct s_141a22df0_37 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a22df0_37) == 128, "");
struct s_141a23020_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[40];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[64];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[60];
    uint32_t f0x1c4_32;
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a23020_0) == 464, "");
struct s_141a23020_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[128];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a23020_32) == 168, "");
struct s_141a23020_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[224];
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a23020_33) == 257, "");
struct s_141a23020_34 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[29];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[270];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a23020_34) == 320, "");

struct s_140007210_32;
struct s_141a23020_0;
struct s_141a23020_0;
struct s_141a23020_32;

int8_t sub_141a22df0(struct s_141a22df0_0 *a1);
void sub_141a23020(struct s_141a23020_0 *a1, void *a2, uint32_t a3);
uint64_t sub_141a23110(uint32_t a1, void *a2, void *a3);
void sub_141a23140(struct s_141a23140_0 *a1, struct s_14269dde0_2 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
