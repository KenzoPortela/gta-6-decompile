#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e4260_33 s_1409e4260_32

struct s_1409e4260_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e4260_32) == 24, "");

int32_t sub_1409e4260(void *a1, void *a2);
int32_t sub_1409e42a0(int32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
