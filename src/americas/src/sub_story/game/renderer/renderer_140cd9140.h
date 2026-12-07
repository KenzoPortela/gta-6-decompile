#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140cd9140_0 {
    uint8_t _pad_0x0[16912];
    uint32_t f0x4210_32;
    uint32_t f0x4214_32;
    uint64_t f0x4218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd9140_0) == 16928, "");

struct s_140cd9140_0;

uint64_t sub_140cd9140(struct s_140cd9140_0 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
