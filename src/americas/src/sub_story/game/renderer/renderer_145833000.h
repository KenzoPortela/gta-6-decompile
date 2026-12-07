#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145833080_0 s_14018d010_32

struct s_145833000_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145833000_16) == 24, "");
struct s_145833000_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145833000_32) == 12, "");

struct s_145833000_16;
struct s_14018d010_32;

struct s_145833000_16 *sub_145833000(void *a1);
void sub_145833080(struct s_145833080_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
