#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143707540_0 {
    uint8_t _pad_0x0[2432];
    uint32_t f0x980_32;
    uint8_t _pad_0x984[4];
    uint64_t f0x988_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143707540_0) == 2448, "");

struct s_143707540_0;

void sub_143707540(struct s_143707540_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
