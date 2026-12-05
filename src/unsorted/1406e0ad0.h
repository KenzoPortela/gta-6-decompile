#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e0ad0_34 s_1406e0ad0_32

struct s_1406e0ad0_32 {
    uint8_t _pad_0x0[13600];
    uint64_t f0x3520_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0ad0_32) == 13608, "");
struct s_1406e0ad0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0ad0_33) == 32, "");

void sub_1406e0ad0(void *a1);

#ifdef __cplusplus
}
#endif
