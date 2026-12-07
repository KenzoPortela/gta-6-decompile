#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d67840_1 s_14006ea60_32
#define s_143d67840_32 s_1400f9670_36
#define s_14006ea60_32 s_14002e3c0_40

struct s_143d67840_0 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d67840_0) == 64, "");

struct s_143d67840_0;
struct s_14002e3c0_40;

void sub_143d67840(struct s_143d67840_0 *a1, struct s_143d67840_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
