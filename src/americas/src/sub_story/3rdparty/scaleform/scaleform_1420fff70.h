#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420fff70_0 s_140343780_0

struct s_1420fff70_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420fff70_32) == 65, "");

struct s_140343780_0;

void sub_1420fff70(struct s_1420fff70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
