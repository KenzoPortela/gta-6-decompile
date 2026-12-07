#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403a84a0_0 s_1400778c0_32

struct s_1403a84b0_0 {
    uint8_t _pad_0x0[42];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[32];
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a84b0_0) == 78, "");

struct s_1400778c0_32;
struct s_1403a84b0_0;

void sub_1403a84a0(struct s_1403a84a0_0 *a1, void *a2, uint64_t a3, void *a4);
void sub_1403a84b0(struct s_1403a84b0_0 *a1, void *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
