#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d8710_1 s_1405d8680_1
#define s_1405d8710_3 s_140132610_33

struct s_1405d8710_2 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d8710_2) == 7, "");

struct s_1405d8680_1;
struct s_1405d8710_2;
struct s_140132610_33;

extern const uint8_t g_1461664d0[];

uint64_t sub_1405d8710(uint32_t a1, struct s_1405d8710_1 *a2, struct s_1405d8710_2 *a3, struct s_1405d8710_3 *a4);

#ifdef __cplusplus
}
#endif
