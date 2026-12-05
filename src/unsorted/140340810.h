#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140340810_0 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340810_0) == 532, "");

struct s_140340810_0;

int8_t sub_140340810(struct s_140340810_0 *a1);

#ifdef __cplusplus
}
#endif
