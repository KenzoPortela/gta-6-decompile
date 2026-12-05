#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140394fb0_0 s_1400016d0_33
#define s_140394fb0_32 s_140050480_35

struct s_140394fb0_33 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[179];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140394fb0_33) == 204, "");

struct s_1400016d0_33;

int8_t sub_140394fb0(struct s_140394fb0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
