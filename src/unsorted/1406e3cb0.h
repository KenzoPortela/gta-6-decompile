#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e3cb0_32 s_140001440_32
#define s_1406e3cc0_32 s_1401781d0_32

struct s_1406e3cb0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3cb0_0) == 24, "");

struct s_1406e3cb0_0;

uint64_t sub_1406e3cb0(struct s_1406e3cb0_0 *a1);
uint64_t sub_1406e3cc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
