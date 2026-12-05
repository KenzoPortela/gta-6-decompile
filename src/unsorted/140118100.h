#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140118100_32 s_140049890_33
#define s_140118100_34 s_140052c00_37
#define s_140118100_35 s_1400019e0_34

struct s_140118100_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140118100_33) == 36, "");

extern uint64_t g_1498d79a8;
extern uint64_t g_1498f1470;

void sub_140118100(void *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
