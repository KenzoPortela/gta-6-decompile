#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d15620_1 s_1400016d0_33

struct s_14003eee0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003eee0_32) == 32, "");

struct s_1400016d0_33;

int32_t sub_14003eee0(uint32_t a1, struct s_140d15620_1 *a2);

#ifdef __cplusplus
}
#endif
