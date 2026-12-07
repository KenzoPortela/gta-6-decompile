#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425243d0_32 s_14060db70_42
#define s_1425243d0_34 s_1400b3550_70

struct s_1425243d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425243d0_33) == 24, "");

int32_t sub_1425243d0(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
