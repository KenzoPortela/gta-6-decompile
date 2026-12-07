#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14230ad70_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14230ad70_0) == 68, "");

struct class_1461a9ca0;
struct s_14230ad70_0;

struct class_1461a9ca0 *sub_14230ad70(struct s_14230ad70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
