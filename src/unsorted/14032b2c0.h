#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032b2c0_0 s_1401af390_1
#define s_14032b2c0_33 s_14003eee0_32

struct s_14032b2c0_32 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032b2c0_32) == 28280, "");

struct s_1401af390_1;

void *sub_14032b2c0(struct s_14032b2c0_0 *a1);

#ifdef __cplusplus
}
#endif
