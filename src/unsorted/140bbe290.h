#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140bbe290_0 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbe290_0) == 276, "");

struct s_140bbe290_0;

int32_t sub_140bbe290(struct s_140bbe290_0 *a1);
int32_t sub_140bbe2b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
