#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140218fc0_32 s_140218410_32

struct s_140218fc0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218fc0_33) == 56, "");
struct s_140218fc0_34 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140218fc0_34) == 336, "");

void class_1465e3740__vf13(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
