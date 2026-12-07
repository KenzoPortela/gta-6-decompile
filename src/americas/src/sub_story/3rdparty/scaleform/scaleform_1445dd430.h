#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dd430_0 s_1402bc1e0_32
#define s_1445dd430_32 s_14020ed70_0

struct s_1445dd430_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dd430_1) == 36, "");
struct s_1445dd430_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dd430_2) == 24, "");

struct s_1402bc1e0_32;
struct s_1445dd430_1;
struct s_1445dd430_2;

void sub_1445dd430(struct s_1445dd430_0 *a1, struct s_1445dd430_1 *a2, struct s_1445dd430_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
