#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c4b030_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b030_0) == 64, "");
struct s_140c4b030_1 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4b030_1) == 14, "");

struct s_140c4b030_0;
struct s_140c4b030_1;

void sub_140c4b010(struct s_140c4b030_0 *a1, struct s_140c4b030_1 *a2, uint32_t a3, uint8_t a4);
void sub_140c4b030(struct s_140c4b030_0 *a1, struct s_140c4b030_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
