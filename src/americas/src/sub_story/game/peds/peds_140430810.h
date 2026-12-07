#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140430810_0 s_140001440_32

struct s_140430820_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430820_32) == 328, "");

struct s_140001440_32;

int8_t sub_140430810(struct s_140430810_0 *a1);
int8_t sub_140430820(uint32_t a1);

#ifdef __cplusplus
}
#endif
