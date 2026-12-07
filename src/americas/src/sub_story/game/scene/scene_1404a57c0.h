#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404a57c0_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a57c0_32) == 132, "");

uint64_t sub_1404a57c0(void *a1);

#ifdef __cplusplus
}
#endif
