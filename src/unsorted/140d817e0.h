#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d817e0_2 s_1404fb5e0_3

struct s_140d817e0_1 {
    uint8_t _pad_0x0[52];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d817e0_1) == 80, "");

struct class_1465fb960;
struct s_140d817e0_1;
struct s_1404fb5e0_3;

int8_t sub_140d817e0(struct class_1465fb960 *a1, struct s_140d817e0_1 *a2, struct s_140d817e0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
