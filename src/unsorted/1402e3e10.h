#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402e3e10_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3e10_0) == 29, "");

struct s_1402e3e10_0;

int32_t sub_1402e3e10(struct s_1402e3e10_0 *a1);

#ifdef __cplusplus
}
#endif
