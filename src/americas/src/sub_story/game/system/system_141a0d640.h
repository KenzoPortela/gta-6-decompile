#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0d6e0_32 s_140001550_32
#define s_141a0d6e0_34 s_140003a10_33

struct s_141a0d640_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d640_32) == 64, "");
struct s_141a0d6e0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d6e0_0) == 152, "");
struct s_141a0d6e0_33 {
    uint8_t _pad_0x0[1760];
    uint32_t f0x6e0_32;
    uint8_t _pad_0x6e4[8];
    uint8_t f0x6ec_8;
    uint8_t f0x6ed_8;
    uint8_t f0x6ee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0d6e0_33) == 1775, "");

struct s_141a0d6e0_0;

void sub_141a0d640(void *a1);
void sub_141a0d6e0(struct s_141a0d6e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
