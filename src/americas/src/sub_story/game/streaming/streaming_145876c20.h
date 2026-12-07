#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145876c20_0 s_140971430_0
#define s_145876c80_0 s_14046d820_33

struct s_145876c20_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145876c20_32) == 24, "");
struct s_145876c80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145876c80_32) == 24, "");

struct s_140971430_0;
struct s_14046d820_33;

void sub_145876c20(struct s_145876c20_0 *a1, uint64_t a2);
void sub_145876c80(struct s_145876c80_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
