#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f51b10_0 s_14002cd70_0

struct s_140f51b10_32 {
    uint8_t _pad_0x0[134744];
    uint32_t f0x20e58_32;
    uint32_t f0x20e5c_32;
    uint64_t f0x20e60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f51b10_32) == 134760, "");

struct s_14002cd70_0;

void sub_140f51b10(struct s_140f51b10_0 *a1);

#ifdef __cplusplus
}
#endif
