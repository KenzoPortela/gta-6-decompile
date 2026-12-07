#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f1570_1 s_1409602b0_33

struct s_1410f1570_32 {
    uint8_t _pad_0x0[183];
    uint8_t f0xb7_8;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f1570_32) == 196, "");

struct s_1409602b0_33;

int8_t sub_1410f1570(void *a1, struct s_1410f1570_1 *a2);

#ifdef __cplusplus
}
#endif
