#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c9da80_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint64_t f0x44_64;
    uint16_t f0x4c_16;
    uint8_t f0x4e_8;
    uint32_t f0x4f_32;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c9da80_2) == 84, "");
#define s_140c9db80_0 class_1465f7970

struct class_1465f7970;
struct s_140c9da80_2;
struct s_14147e780_1;

void sub_140c9db80(struct class_1465f7970 *a1, struct s_14147e780_1 *a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
