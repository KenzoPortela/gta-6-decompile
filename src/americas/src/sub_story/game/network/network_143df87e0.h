#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143df87e0_0 s_140014c20_0

struct s_143df87f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df87f0_32) == 12, "");
struct s_143df87f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143df87f0_33) == 24, "");

struct s_140014c20_0;

uint64_t sub_143df87e0(struct s_143df87e0_0 *a1, uint64_t a2);
uint64_t sub_143df87f0(void *a1);

#ifdef __cplusplus
}
#endif
