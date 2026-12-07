#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450b3ee0_0 s_140015390_0

struct s_144908450_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144908450_1) == 88, "");
struct s_144908450_32 {
    uint8_t _pad_0x0[97];
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[77];
    uint32_t f0xb0_32;
    uint8_t f0xb4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144908450_32) == 181, "");

struct s_144908450_1;
struct s_140015390_0;

void sub_144908450(struct s_1450b3ee0_0 *a1, struct s_144908450_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
