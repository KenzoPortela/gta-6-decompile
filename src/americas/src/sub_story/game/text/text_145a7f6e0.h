#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a7f6e0_0 s_141a1dd10_49
#define s_145a7f6e0_33 s_142c88b20_33
#define s_145a7f760_32 s_140015330_32
#define s_140e9ac40_0 s_140e69ee0_32
#define s_141a1dd10_49 s_140e942d0_16

struct s_145a7f6e0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a7f6e0_32) == 40, "");

struct s_140e69ee0_32;
struct s_140e942d0_16;

uint64_t sub_145a7f6e0(struct s_145a7f6e0_0 *a1);
uint64_t sub_145a7f740(uint64_t a1, uint64_t a2, uint8_t a3);
uint64_t sub_145a7f760(struct s_140e9ac40_0 *a1, uint8_t a2, void *a3);
uint64_t sub_145a7f790(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
