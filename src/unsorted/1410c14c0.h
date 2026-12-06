#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c1550_32 s_1400095a0_32

struct s_1410c14c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c14c0_32) == 16, "");
struct s_1410c1550_0 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[8];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1550_0) == 184, "");
struct s_1410c1550_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1550_1) == 12, "");

struct s_1410c1550_0;
struct s_1410c1550_1;

uint64_t sub_1410c14c0(void *a1);
uint64_t sub_1410c1550(struct s_1410c1550_0 *a1, struct s_1410c1550_1 *a2);

#ifdef __cplusplus
}
#endif
