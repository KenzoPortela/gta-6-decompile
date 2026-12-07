#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b0b90_0 s_14087e0f0_0

struct s_1416b0c10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b0c10_0) == 24, "");

struct s_14087e0f0_0;
struct s_1416b0c10_0;

void sub_1416b0b90(struct s_1416b0b90_0 *a1, void *a2, uint8_t a3);
void sub_1416b0c10(struct s_1416b0c10_0 *a1);

#ifdef __cplusplus
}
#endif
