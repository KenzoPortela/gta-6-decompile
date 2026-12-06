#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14058ebc0_0 s_14012eab0_0
#define s_14058ebc0_32 s_14012eab0_32
#define s_14058ebc0_16 s_140430870_37
#define s_14058ebc0_34 s_140430870_37

struct s_14058ebc0_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[686];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ebc0_33) == 1016, "");

struct class_1461f5dd0;

void sub_14058ebc0(struct class_1461f5dd0 *a1);

#ifdef __cplusplus
}
#endif
