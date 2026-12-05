#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140623310_0 s_140427a00_1
#define s_140623310_1 s_14052f920_1
#define s_142a4a6b0_1 s_14052fe70_1

struct s_140623310_32 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623310_32) == 97, "");

struct s_140427a00_1;
struct s_14052f920_1;
struct s_14052fe70_1;

void sub_140623310(struct s_140623310_0 *a1, struct s_140623310_1 *a2, struct s_142a4a6b0_1 *a3);

#ifdef __cplusplus
}
#endif
