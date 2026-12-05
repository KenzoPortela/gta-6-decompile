#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dd4530_3 s_140d79350_35

struct s_140dd4530_32 {
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd4530_32) == 88, "");

struct s_140d79350_35;

int8_t sub_140dd4530(void *a1, uint64_t a2, uint64_t a3, struct s_140dd4530_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
