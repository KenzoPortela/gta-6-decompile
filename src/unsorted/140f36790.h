#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f36790_32 s_14047bc20_34

struct s_140f36790_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36790_0) == 48, "");
struct s_140f36790_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36790_1) == 48, "");

struct s_140f36790_0;
struct s_140f36790_1;

void sub_140f36790(struct s_140f36790_0 *a1, struct s_140f36790_1 *a2);

#ifdef __cplusplus
}
#endif
