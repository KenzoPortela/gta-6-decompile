#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140176bd0_1 s_140001830_35
#define s_140176bd0_33 s_140001830_35

struct s_140176bd0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140176bd0_32) == 40, "");

struct s_140001830_35;

void sub_140176bd0(void *a1, struct s_140176bd0_1 *a2);

#ifdef __cplusplus
}
#endif
