#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b49d0_32 s_14059fc70_1

struct s_1415b49d0_1 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[447];
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b49d0_1) == 592, "");

struct s_1415b49d0_1;

void sub_1415b49d0(uint8_t a1, struct s_1415b49d0_1 *a2);

#ifdef __cplusplus
}
#endif
