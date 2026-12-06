#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c16730_33 s_140096f50_129

struct s_140c16730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16730_0) == 16, "");
struct s_140c16730_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c16730_32) == 12, "");

struct s_140c16730_0;

void *sub_140c16730(struct s_140c16730_0 *a1);
void sub_140c167d0(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
