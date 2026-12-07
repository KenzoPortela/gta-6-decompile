#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430ef160_32 s_140001440_32
#define s_1430ef160_34 s_1417ab1d0_33

struct s_1430ef160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[752];
    uint64_t f0x2f8_64;
    uint8_t _pad_0x300[13];
    uint8_t f0x30d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ef160_0) == 782, "");
struct s_1430ef160_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430ef160_33) == 1096, "");

struct s_1430ef160_0;

void sub_1430ef160(struct s_1430ef160_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
