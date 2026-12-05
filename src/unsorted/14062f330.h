#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14062f360_33 s_14003eee0_32

struct s_14062f360_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062f360_32) == 64, "");

int8_t sub_14062f330(void *a1);
int8_t sub_14062f360(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
