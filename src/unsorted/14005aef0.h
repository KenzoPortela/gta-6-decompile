#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005aef0_2 s_140007b80_0
#define s_14005aef0_34 s_14000e2a0_37

struct s_14005aef0_32 {
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005aef0_32) == 1792, "");
struct s_14005aef0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005aef0_33) == 48, "");

struct s_140007b80_0;

uint64_t sub_14005aef0(void *a1, uint8_t a2, struct s_14005aef0_2 *a3);

#ifdef __cplusplus
}
#endif
