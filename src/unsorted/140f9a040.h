#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f9a040_0 {
    uint8_t _pad_0x0[8192];
    uint32_t f0x2000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9a040_0) == 8196, "");

struct s_140f9a040_0;

int8_t sub_140f9a040(struct s_140f9a040_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
