#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14030a6c0_0 s_14030a5f0_32
#define s_14030a5f0_33 s_140001830_35
#define s_14030a6c0_32 s_14030a5f0_34
#define s_141c80a00_0 s_1400016d0_33

struct s_14030a5f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a5f0_0) == 16, "");
struct s_14030a5f0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a5f0_1) == 16, "");
struct s_14030a5f0_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a5f0_32) == 96, "");
struct s_14030a5f0_34 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a5f0_34) == 536, "");

struct s_14030a5f0_0;
struct s_14030a5f0_1;
struct s_14030a5f0_32;
struct s_1400016d0_33;

extern uint64_t g_146d43058;

void sub_14030a5f0(struct s_14030a5f0_0 *a1, struct s_14030a5f0_1 *a2, uint64_t a3);
uint64_t sub_14030a660(struct s_141c80a00_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4, uint64_t a5);
void sub_14030a6c0(struct s_14030a6c0_0 *a1);

#ifdef __cplusplus
}
#endif
