#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144964090_0 s_14069d370_33
#define s_144964090_1 s_1400065c0_32

struct s_144964120_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964120_32) == 60, "");
struct s_144964120_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964120_33) == 24, "");

struct s_14069d370_33;
struct s_1400065c0_32;

void sub_144964090(struct s_144964090_0 *a1, struct s_144964090_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);
void sub_144964120(void *a1);

#ifdef __cplusplus
}
#endif
