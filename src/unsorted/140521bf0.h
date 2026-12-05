#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140521bf0_0 {
    uint8_t _pad_0x0[2648];
    uint64_t f0xa58_64;
    uint8_t _pad_0xa60[280];
    uint32_t f0xb78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140521bf0_0) == 2940, "");

struct s_140521bf0_0;

extern uint64_t g_147bc8290;

int32_t sub_140521bf0(struct s_140521bf0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
