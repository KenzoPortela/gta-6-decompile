#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ef4420_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef4420_0) == 76, "");

struct s_140ef4420_0;

struct s_140ef4420_0 *sub_140ef43f0(void);
struct s_140ef4420_0 *sub_140ef4420(struct s_140ef4420_0 *a1);

#ifdef __cplusplus
}
#endif
