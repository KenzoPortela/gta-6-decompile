#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413df490_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df490_0) == 40, "");
#define s_1413df490_32 class_146628a10

struct s_1413df490_0;

void sub_1413df480(struct s_1413df490_0 *a1);
void sub_1413df490(struct s_1413df490_0 *a1);
void sub_1413df5b0(uint64_t a1);

#ifdef __cplusplus
}
#endif
