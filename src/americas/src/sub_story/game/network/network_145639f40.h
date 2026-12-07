#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145639f40_0 s_140daed80_33
#define s_145639fc0_32 s_140003fc0_36
#define s_145639fc0_33 s_140003fc0_36
#define s_145639fc0_34 s_140003fc0_36

struct s_145639fc0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[104];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145639fc0_0) == 256, "");

struct s_140daed80_33;
struct s_145639fc0_0;

void sub_145639f40(struct s_145639f40_0 *a1);
uint64_t sub_145639fc0(struct s_145639fc0_0 *a1);

#ifdef __cplusplus
}
#endif
