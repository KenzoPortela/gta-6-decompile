#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140194570_32 s_140194570_16

struct s_140194570_16 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194570_16) == 444, "");

void sub_140194570(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
