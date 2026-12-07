#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402b1570_0 {
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
    uint8_t _pad_0x40c[75884];
    uint32_t f0x12c78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1570_0) == 76924, "");

struct s_1402b1570_0;

void sub_1402b1570(struct s_1402b1570_0 *a1, uint32_t a2, int32_t a3, int32_t a4);

#ifdef __cplusplus
}
#endif
