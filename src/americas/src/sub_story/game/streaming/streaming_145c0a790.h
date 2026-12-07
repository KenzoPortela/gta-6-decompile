#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c0a790_16 s_1414b5280_32
#define s_145c0a790_32 s_1414b5280_32

struct s_145c0a790_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c0a790_0) == 240, "");

struct s_145c0a790_0;

void sub_145c0a790(struct s_145c0a790_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
