#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140392c80_0 {
    uint8_t _pad_0x0[3608];
    uint32_t f0xe18_32;
    uint32_t f0xe1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392c80_0) == 3616, "");

struct s_140392c80_0;

int8_t sub_140392c80(struct s_140392c80_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
