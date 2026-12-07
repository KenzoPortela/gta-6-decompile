#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f99670_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99670_32) == 1096, "");
struct s_140f99670_33 {
    uint8_t _pad_0x0[2184];
    uint64_t f0x888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f99670_33) == 2192, "");

int32_t sub_140f99670(void *a1);

#ifdef __cplusplus
}
#endif
