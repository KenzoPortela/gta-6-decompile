#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14059e7a0_0 s_140004ce0_1
#define s_14059e7a0_33 s_1400032a0_0
#define s_14059e830_0 s_14016e410_2

struct s_14059e7a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059e7a0_32) == 24, "");

struct s_140004ce0_1;
struct s_14016e410_2;

void sub_14059e7a0(struct s_14059e7a0_0 *a1);
void sub_14059e830(struct s_14059e830_0 *a1);

#ifdef __cplusplus
}
#endif
