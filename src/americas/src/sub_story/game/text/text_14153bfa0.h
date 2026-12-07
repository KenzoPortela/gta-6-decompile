#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14153c020_0 s_1401ee780_33

struct s_14153bfa0_0 {
    uint8_t _pad_0x0[2080];
    uint64_t f0x820_64;
    uint8_t f0x828_8;
    uint8_t _pad_0x829[23];
    uint64_t f0x840_64;
    uint16_t f0x848_16;
    uint8_t _pad_0x84a[1];
    uint32_t f0x84b_32;
    uint8_t f0x84f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153bfa0_0) == 2128, "");
struct s_14153c030_0 {
    uint8_t _pad_0x0[2092];
    uint32_t f0x82c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c030_0) == 2096, "");

struct s_14153bfa0_0;
struct s_1401ee780_33;
struct s_14153c030_0;

void sub_14153bfa0(struct s_14153bfa0_0 *a1);
void sub_14153c020(struct s_14153c020_0 *a1);
void sub_14153c030(struct s_14153c030_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
