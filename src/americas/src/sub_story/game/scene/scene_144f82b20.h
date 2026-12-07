#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f82b20_0 s_1400f18a0_0
#define s_144f82b20_32 s_140001550_32
#define s_144f82b20_33 s_140003a10_33
#define s_144f82b20_34 s_1401df2a0_37
#define s_144f82b20_35 s_140003a10_33
#define s_144f82b20_36 s_140003a10_33
#define s_144f82c30_32 s_140001550_32
#define s_144f82c30_33 s_140003a10_33

struct s_144f82c30_0 {
    uint8_t _pad_0x0[185];
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[23];
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f82c30_0) == 210, "");

struct s_1400f18a0_0;
struct s_144f82c30_0;

void sub_144f82b20(struct s_144f82b20_0 *a1);
int8_t sub_144f82c30(struct s_144f82c30_0 *a1);

#ifdef __cplusplus
}
#endif
