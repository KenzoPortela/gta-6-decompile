#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14213f430_33 s_1403b3dc0_33

struct s_14213f430_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213f430_32) == 4592, "");

int8_t sub_14213f430(void *a1, uint32_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
