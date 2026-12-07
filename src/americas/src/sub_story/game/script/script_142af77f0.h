#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142af77f0_1 s_142af77f0_0
#define s_142af77f0_32 s_140001550_32
#define s_142af77f0_33 s_140003a10_33
#define s_142af77f0_34 s_140003fc0_33

struct s_142af77f0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[5];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142af77f0_0) == 48, "");

struct s_142af77f0_0;
struct s_142af77f0_0;

void sub_142af77f0(struct s_142af77f0_0 *a1, struct s_142af77f0_1 *a2);

#ifdef __cplusplus
}
#endif
