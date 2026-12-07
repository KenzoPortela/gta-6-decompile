#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451c3650_0 s_1402feac0_0

struct s_1451c3650_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint8_t _pad_0x180[4];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451c3650_32) == 392, "");

struct s_1402feac0_0;

void sub_1451c3650(struct s_1451c3650_0 *a1);

#ifdef __cplusplus
}
#endif
