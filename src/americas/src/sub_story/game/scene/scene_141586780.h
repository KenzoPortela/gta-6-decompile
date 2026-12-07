#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141586780_32 s_140004ce0_1
#define s_141586820_0 s_140975040_0

struct s_141586780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141586780_0) == 16, "");

struct s_141586780_0;
struct s_140975040_0;

void *sub_141586780(struct s_141586780_0 *a1);
void sub_141586820(struct s_141586820_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
