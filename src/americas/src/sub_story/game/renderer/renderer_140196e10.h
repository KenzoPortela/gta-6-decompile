#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140196e10_0 s_140196dc0_0

struct s_140196e10_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140196e10_32) == 24, "");

struct s_140196dc0_0;

extern const v256_t g_145f43780;
extern const v256_t g_145f437a0;
extern const v256_t g_145fc3ca0;
extern const v256_t g_145fc3cc0;
extern const v256_t g_145fc3ce0;
extern const v256_t g_145fc3d00;

void sub_140196e10(struct s_140196e10_0 *a1);

#ifdef __cplusplus
}
#endif
