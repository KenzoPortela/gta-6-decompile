#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14534a210_32 s_1403d0e50_32

struct s_14534a210_0 {
    uint8_t _pad_0x0[264];
    uint16_t f0x108_16;
    uint8_t _pad_0x10a[54];
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14534a210_0) == 324, "");

struct s_14534a210_0;

int32_t sub_14534a210(struct s_14534a210_0 *a1);

#ifdef __cplusplus
}
#endif
