#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140672850_0 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140672850_0) == 115, "");

struct s_140672850_0;

uint64_t sub_140672850(struct s_140672850_0 *a1);

#ifdef __cplusplus
}
#endif
