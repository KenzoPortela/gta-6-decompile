#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d6b210_1 s_140007b80_0

struct s_140d6b210_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b210_0) == 16, "");
struct s_140d6b210_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6b210_32) == 17, "");

struct s_140d6b210_0;
struct s_140007b80_0;

uint64_t sub_140d6b1e0(void *a1, void *a2);
uint64_t sub_140d6b210(struct s_140d6b210_0 *a1, struct s_140d6b210_1 *a2);

#ifdef __cplusplus
}
#endif
