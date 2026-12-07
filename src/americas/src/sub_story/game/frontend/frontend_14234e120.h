#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14234e120_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[232];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234e120_0) == 344, "");

struct class_1461b6a70;
struct s_14234e120_0;

struct class_1461b6a70 *sub_14234e120(struct s_14234e120_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
