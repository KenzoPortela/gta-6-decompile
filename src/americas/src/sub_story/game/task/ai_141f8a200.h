#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8a200_0 s_140026270_2
#define s_141f8a200_33 s_140003730_35

struct s_141f8a200_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8a200_32) == 232, "");

struct s_140026270_2;

uint64_t sub_141f8a200(struct s_141f8a200_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
