#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452ec9d0_32 s_140040120_33
#define s_1452ec9d0_33 s_140057960_0
#define s_1452ec9d0_34 s_140040120_33
#define s_1452ec9d0_35 s_140057960_0
#define s_1452ec9d0_36 s_140040120_33
#define s_1452ec9d0_37 s_140057960_0

struct s_1452ec9d0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452ec9d0_1) == 72, "");

struct s_1452ec9d0_1;

int32_t sub_1452ec9d0(uint32_t a1, struct s_1452ec9d0_1 *a2);

#ifdef __cplusplus
}
#endif
