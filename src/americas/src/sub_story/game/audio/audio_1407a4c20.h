#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407a4c20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4c20_32) == 160, "");

int32_t sub_1407a4c20(uint16_t a1);
int8_t sub_1407a4c70(void *a1);

#ifdef __cplusplus
}
#endif
