#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140789f40_0 s_140095400_0
#define s_140789fc0_32 s_140014c20_0

struct s_140789fc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140789fc0_0) == 20, "");

struct s_140095400_0;
struct s_140789fc0_0;

int8_t sub_140789f40(struct s_140789f40_0 *a1);
int8_t sub_140789fc0(struct s_140789fc0_0 *a1);

#ifdef __cplusplus
}
#endif
