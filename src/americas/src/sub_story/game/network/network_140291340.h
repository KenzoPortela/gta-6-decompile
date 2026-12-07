#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140291340_33 s_140104bc0_38
#define s_140291340_0 s_1402895e0_0

struct s_140291340_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291340_32) == 256, "");
struct s_140291340_34 {
    uint8_t _pad_0x0[4752];
    uint32_t f0x1290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291340_34) == 4756, "");

struct s_1402895e0_0;

extern const v256_t g_146178b80;

void sub_140291340(struct s_140291340_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
