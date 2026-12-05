#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0e560_32 s_140014c20_0

struct s_140a0e560_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e560_0) == 48, "");

struct s_140a0e560_0;

void sub_140a0e540(void *a1, void *a2, uint32_t a3);
void sub_140a0e560(struct s_140a0e560_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
