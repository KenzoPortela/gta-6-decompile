#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ee5a80_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5a80_0) == 80, "");
struct s_140ee5a80_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[782];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee5a80_32) == 840, "");

struct s_140ee5a80_0;

void sub_140ee5a50(void *a1);
void sub_140ee5a80(struct s_140ee5a80_0 *a1);

#ifdef __cplusplus
}
#endif
