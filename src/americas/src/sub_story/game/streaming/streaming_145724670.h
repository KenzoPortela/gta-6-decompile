#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145724670_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[1];
    uint8_t f0x13_8;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145724670_1) == 36, "");
#define s_145724670_32 class_1463245e0

struct s_145724670_1;

int8_t sub_145724670(uint32_t a1, struct s_145724670_1 *a2);

#ifdef __cplusplus
}
#endif
