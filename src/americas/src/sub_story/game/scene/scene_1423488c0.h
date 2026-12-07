#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423488c0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423488c0_0) == 64, "");

struct class_1461a9ca0;
struct s_1423488c0_0;

struct class_1461a9ca0 *sub_1423488c0(struct s_1423488c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
