#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14010a760_32 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010a760_32) == 376, "");

void sub_14010a760(uint32_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
