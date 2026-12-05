#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410460c0_33 s_1410460c0_32

struct s_1410460c0_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410460c0_32) == 872, "");
struct s_141046100_0 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046100_0) == 16, "");

struct s_141046100_0;

int32_t sub_1410460c0(void *a1, void *a2);
int32_t sub_141046100(struct s_141046100_0 *a1);

#ifdef __cplusplus
}
#endif
