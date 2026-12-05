#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140340450_33 s_14002cd70_0
#define s_140340450_32 s_1400095a0_32

struct s_140340450_0 {
    uint8_t _pad_0x0[134764];
    uint32_t f0x20e6c_32;
    uint64_t f0x20e70_64;
    uint32_t f0x20e78_32;
    uint32_t f0x20e7c_32;
    uint32_t f0x20e80_32;
    uint32_t f0x20e84_32;
    uint64_t f0x20e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340450_0) == 134800, "");

struct s_140340450_0;

void sub_140340450(struct s_140340450_0 *a1);

#ifdef __cplusplus
}
#endif
