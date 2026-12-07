#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fd7f0_41 s_1400196d0_0
#define s_1442fd7f0_40 s_14008e810_0
#define s_1442fd7f0_1 s_14002dec0_36
#define s_1442fd7f0_32 s_140001440_32
#define s_1442fd7f0_33 s_14205e880_32
#define s_1442fd7f0_37 s_141ae9bb0_34

struct s_1442fd7f0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd7f0_34) == 32, "");
struct s_1442fd7f0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd7f0_35) == 40, "");
struct s_1442fd7f0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd7f0_36) == 48, "");
struct s_1442fd7f0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd7f0_38) == 40, "");
struct s_1442fd7f0_39 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fd7f0_39) == 48, "");

struct s_14002dec0_36;

extern const uint8_t g_1465c9a58[];

void class_1465d4de0__vf1(uint64_t a1, struct s_1442fd7f0_1 *a2);

#ifdef __cplusplus
}
#endif
