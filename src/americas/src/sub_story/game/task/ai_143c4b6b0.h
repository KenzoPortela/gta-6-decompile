#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c4b6b0_0 s_143c4b2b0_1
#define s_143c4b6b0_34 s_140001440_34

struct s_143c4b6b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[528];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c4b6b0_32) == 552, "");
#define s_143c4b6b0_33 class_1466857a0

#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_143c4b2b0_1;

int32_t sub_143c4b6b0(struct s_143c4b6b0_0 *a1, struct s_140240750_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
