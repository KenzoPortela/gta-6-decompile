#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141564f20_33 s_1400eedf0_33

struct s_141564f20_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[456];
    uint64_t f0x13b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141564f20_32) == 5056, "");

int8_t sub_141564f20(void *a1, uint32_t a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
