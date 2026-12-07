#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14043fba0_32 s_140001140_32
#define s_142ba30a0_1 s_1400189b0_35

struct s_14043fba0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fba0_0) == 200, "");
struct s_14043fba0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fba0_33) == 40, "");

struct s_14043fba0_0;
struct s_1400189b0_35;

void sub_14043fba0(struct s_14043fba0_0 *a1, uint32_t a2, struct s_142ba30a0_1 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
