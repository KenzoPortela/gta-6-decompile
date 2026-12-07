#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b6e340_0 s_14046d820_33

struct s_145b6e340_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6e340_32) == 32, "");

struct s_14046d820_33;

int8_t sub_145b6e330(struct s_145b6e340_0 *a1);
int8_t sub_145b6e340(struct s_145b6e340_0 *a1);

#ifdef __cplusplus
}
#endif
