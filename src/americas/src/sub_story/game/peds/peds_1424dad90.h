#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1424dad90_0 s_14012fcd0_2
#define s_1424dad90_32 s_140001550_32
#define s_1424dad90_33 s_140001440_34
#define s_1424dad90_35 s_140003a10_33
#define s_1424dad90_36 s_140003a10_33

struct s_1424dad90_34 {
    uint8_t _pad_0x0[3720];
    uint32_t f0xe88_32;
    uint8_t _pad_0xe8c[8684];
    uint8_t f0x3078_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424dad90_34) == 12409, "");

struct s_14012fcd0_2;

void sub_1424dad90(struct s_1424dad90_0 *a1);

#ifdef __cplusplus
}
#endif
