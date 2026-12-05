#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a4e450_0 {
    uint8_t _pad_0x0[3968];
    uint32_t f0xf80_32;
    uint8_t _pad_0xf84[256];
    uint32_t f0x1084_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e450_0) == 4232, "");

struct s_140a4e450_0;

int8_t sub_140a4e450(struct s_140a4e450_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
