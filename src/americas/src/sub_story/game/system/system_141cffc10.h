#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cffc10_0 s_140f4c660_32
#define s_141cffc10_34 s_140323ec0_32

struct s_141cffc10_32 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffc10_32) == 306, "");
struct s_141cffc10_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cffc10_33) == 10, "");

struct s_140f4c660_32;

void sub_141cffc10(struct s_141cffc10_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
