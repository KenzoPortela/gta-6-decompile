#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400555e0_1 s_1400552e0_1

struct s_1400555e0_32 {
    uint8_t _pad_0x0[4092];
    uint8_t f0xffc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400555e0_32) == 4093, "");

struct class_1461d96f0;
struct s_1400552e0_1;

__regs_t sub_1400555e0(struct class_1461d96f0 *a1, struct s_1400555e0_1 *a2);

#ifdef __cplusplus
}
#endif
