#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457e68b0_0 s_140003c30_33

struct s_144ca9850_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca9850_1) == 40, "");

struct s_144ca9850_1;
struct s_140003c30_33;

struct s_1457e68b0_0 *sub_144ca9810(void);
void sub_144ca9840(uint64_t a1, struct s_1457e68b0_0 *a2);
void sub_144ca9850(uint64_t a1, struct s_144ca9850_1 *a2);
struct s_1457e68b0_0 *sub_144ca98e0(struct s_1457e68b0_0 *a1);

#ifdef __cplusplus
}
#endif
