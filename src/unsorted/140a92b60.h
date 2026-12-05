#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a92b60_0 {
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[1];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a92b60_0) == 172, "");

struct s_140a92b60_0;

void sub_140a92b60(struct s_140a92b60_0 *a1);

#ifdef __cplusplus
}
#endif
