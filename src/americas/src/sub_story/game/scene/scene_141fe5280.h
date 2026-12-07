#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fe5280_32 s_1405334e0_37

struct s_141fe5280_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[64];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fe5280_0) == 90, "");

struct s_141fe5280_0;

void sub_141fe5280(struct s_141fe5280_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
