#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb2360_0 s_14046d820_33
#define s_145361cd0_0 s_1402599f0_1

struct s_140cb24c0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb24c0_0) == 18, "");

struct s_14046d820_33;
struct s_140cb24c0_0;
struct s_1402599f0_1;

struct s_140cb2360_0 *sub_140cb2360(struct s_140cb2360_0 *a1);
struct s_145361cd0_0 *sub_140cb24a0(struct s_145361cd0_0 *a1);
struct s_140cb24c0_0 *sub_140cb24c0(struct s_140cb24c0_0 *a1);

#ifdef __cplusplus
}
#endif
