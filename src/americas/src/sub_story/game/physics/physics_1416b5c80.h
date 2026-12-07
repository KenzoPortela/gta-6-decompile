#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416b5cc0_0 s_1400fbe60_0

struct s_1416b5c80_0 {
    uint8_t _pad_0x0[1680];
    uint64_t f0x690_64;
    uint8_t _pad_0x698[36];
    uint32_t f0x6bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416b5c80_0) == 1728, "");

struct s_1416b5c80_0;
struct s_1400fbe60_0;

void sub_1416b5c80(struct s_1416b5c80_0 *a1, void *a2);
void sub_1416b5cc0(struct s_1416b5cc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
