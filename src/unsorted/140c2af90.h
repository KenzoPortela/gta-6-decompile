#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c2af90_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1];
    uint32_t f0x13_32;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2af90_0) == 24, "");

struct s_140c2af90_0;

int32_t sub_140c2af90(struct s_140c2af90_0 *a1);

#ifdef __cplusplus
}
#endif
