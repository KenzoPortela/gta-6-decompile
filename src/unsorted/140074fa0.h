#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140075090_0 s_140007210_32

struct s_140074fa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140074fa0_0) == 24, "");
struct s_140074fa0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140074fa0_32) == 24, "");

struct s_140074fa0_0;
struct s_140007210_32;

int32_t sub_140074fa0(struct s_140074fa0_0 *a1);
void sub_140075090(struct s_140075090_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
