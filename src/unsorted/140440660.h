#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140440660_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4068];
    uint32_t f0x1028_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140440660_32) == 4140, "");

extern uint64_t g_14999abd0;

int8_t sub_140440660(void);
int8_t sub_140440680(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
