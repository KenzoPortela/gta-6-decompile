#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144963cb0_1 s_140001830_35
#define s_144963db0_33 s_140001830_35

struct s_144963cb0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[10];
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144963cb0_32) == 33, "");
struct s_144963db0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144963db0_32) == 32, "");

struct s_140001830_35;

void sub_144963cb0(uint64_t a1, struct s_144963cb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_144963db0(void *a1);

#ifdef __cplusplus
}
#endif
