#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14008ea00_32 s_140014c20_0

struct s_14008ea00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ea00_0) == 216, "");
struct s_14008ea00_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14008ea00_33) == 72, "");

struct s_14008ea00_0;

void *sub_14008ea00(struct s_14008ea00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
