#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a54f00_2 s_140bb70e0_1
#define s_142a54ec0_1 s_140005030_32

struct s_142a54f00_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[304];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[24];
    uint32_t f0x178_32;
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[16];
    uint32_t f0x194_32;
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a54f00_0) == 412, "");

struct s_142a54ac0_0;
struct s_140005030_32;
struct s_142a54f00_0;
struct s_140bb70e0_1;

void sub_142a54ec0(struct s_142a54ac0_0 *a1, struct s_142a54ec0_1 *a2, struct s_142a54f00_2 *a3);
void sub_142a54f00(struct s_142a54f00_0 *a1, uint32_t a2, struct s_142a54f00_2 *a3);

#ifdef __cplusplus
}
#endif
