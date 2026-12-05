#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140270d20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140270d20_0) == 24, "");
#define s_140270d20_32 class_146699e40

struct s_140270d20_0;

void sub_140270d20(struct s_140270d20_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
