#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436a3ce0_32 s_1400016d0_33
#define s_1436a3ce0_34 s_14157d5a0_39
#define s_1436a3ce0_35 s_140f1b8f0_33

struct s_1436a3ce0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436a3ce0_33) == 24, "");

int32_t sub_1436a3ce0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
