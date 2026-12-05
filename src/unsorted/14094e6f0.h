#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094e6f0_32 s_140003c30_33
#define s_14094e6f0_33 s_14002eb40_36

struct s_14094e6f0_0 {
    uint8_t _pad_0x0[3208];
    uint64_t f0xc88_64;
    uint64_t f0xc90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e6f0_0) == 3224, "");
struct s_14094e6f0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094e6f0_1) == 48, "");

struct s_14094e6f0_0;
struct s_14094e6f0_1;

extern uint64_t g_1475eac58;

void *sub_14094e6f0(struct s_14094e6f0_0 *a1, struct s_14094e6f0_1 *a2, uint32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
