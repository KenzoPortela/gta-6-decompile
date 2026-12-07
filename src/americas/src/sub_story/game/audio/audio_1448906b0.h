#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1448906b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[910];
    uint32_t f0x3fc_32;
    uint64_t f0x400_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448906b0_0) == 1032, "");
#define s_1448906b0_1 class_146707380
#define s_1448906b0_32 class_146707380

struct class_146717a40;
struct s_1448906b0_0;

void sub_1448906b0(struct s_1448906b0_0 *a1, struct class_146717a40 *a2);

#ifdef __cplusplus
}
#endif
