#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124aca0_32 s_14002eb40_36
#define s_14124aca0_33 s_14002eb40_36

struct s_14124aca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[252];
    uint8_t f0x18c_8;
    uint8_t _pad_0x18d[15];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124aca0_0) == 424, "");

struct s_14124aca0_0;

void sub_14124ac90(struct s_14124aca0_0 *a1, uint32_t a2, int8_t a3);
void sub_14124aca0(struct s_14124aca0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
