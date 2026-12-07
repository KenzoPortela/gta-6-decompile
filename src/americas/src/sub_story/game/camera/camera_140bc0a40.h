#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc0a40_32 s_140004ce0_1
#define s_140bc0b00_0 s_1400247d0_1

struct s_140bc0a40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc0a40_0) == 16, "");

struct s_140bc0a40_0;
struct s_1400247d0_1;

void *sub_140bc0a40(struct s_140bc0a40_0 *a1);
void sub_140bc0af0(struct s_140bc0b00_0 *a1, void *a2, uint32_t a3);
void sub_140bc0b00(struct s_140bc0b00_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
