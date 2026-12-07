#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142532a00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142532a00_0) == 20, "");

struct s_142532a00_0;

int32_t sub_142532a00(struct s_142532a00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
