#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b43950_0 s_1400016d0_33
#define s_140b43950_32 s_140001550_32
#define s_140b43950_34 s_14000bb80_33
#define s_140b43950_35 s_140003a10_33

struct s_140b43950_33 {
    uint8_t _pad_0x0[21924];
    uint32_t f0x55a4_32;
    uint64_t f0x55a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43950_33) == 21936, "");
struct s_140b43950_36 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b43950_36) == 52, "");

struct s_1400016d0_33;

void *sub_140b43950(struct s_140b43950_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
