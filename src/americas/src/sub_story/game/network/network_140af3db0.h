#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af3dc0_33 s_1400016d0_33
#define s_140af3dc0_32 s_140001440_34

struct s_140af3db0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3db0_1) == 272, "");
struct s_140af3dc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[100];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4718];
    uint8_t f0x12da_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3dc0_0) == 4827, "");

struct s_140af3db0_1;
struct s_140af3dc0_0;

void class_14635d0f0__vf19(uint64_t a1, struct s_140af3db0_1 *a2);
void sub_140af3dc0(struct s_140af3dc0_0 *a1);

#ifdef __cplusplus
}
#endif
