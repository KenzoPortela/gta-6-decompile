#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5850_0 s_14002eb40_36

struct s_143ef5a00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5a00_32) == 24, "");
struct s_143ef5a00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5a00_33) == 24, "");

struct s_14002eb40_36;

void sub_143ef5850(struct s_143ef5850_0 *a1, uint32_t a2, uint64_t a3);
void sub_143ef5a00(void *a1);

#ifdef __cplusplus
}
#endif
