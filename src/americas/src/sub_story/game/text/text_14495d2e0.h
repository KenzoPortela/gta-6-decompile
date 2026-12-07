#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14495d2e0_0 s_140014250_35

struct s_14495d340_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14495d340_32) == 48, "");

struct s_140014250_35;

void sub_14495d2e0(struct s_14495d2e0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5);
void sub_14495d340(void *a1);

#ifdef __cplusplus
}
#endif
