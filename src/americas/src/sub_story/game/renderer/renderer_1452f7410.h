#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452f7410_32 s_1400016d0_33
#define s_1452f7410_0 s_14002fb50_0
#define s_1452f7410_33 s_1402652e0_34

struct s_1452f7410_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452f7410_34) == 58, "");

struct s_14002fb50_0;

int32_t sub_1452f7410(struct s_1452f7410_0 *a1);

#ifdef __cplusplus
}
#endif
