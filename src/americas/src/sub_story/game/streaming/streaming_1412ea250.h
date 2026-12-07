#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412ea250_32 s_1400016d0_33
#define s_1412ea250_33 s_1400016d0_33

struct s_1412ea310_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea310_0) == 130, "");
#define s_1412ea250_0 class_1463b5c60

#define s_1412ea250_0 class_1463b5c60
struct class_1463b5c60;
struct s_1412ea310_0;

int32_t sub_1412ea250(struct s_1412ea250_0 *a1);
uint64_t sub_1412ea310(struct s_1412ea310_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
