#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14159cac0_0 s_140047cc0_0

struct s_14159ca60_0 {
    uint8_t _pad_0x0[1712];
    uint32_t f0x6b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159ca60_0) == 1716, "");

struct s_14159ca60_0;
struct s_140047cc0_0;

void sub_14159ca60(struct s_14159ca60_0 *a1);
void sub_14159cac0(struct s_14159cac0_0 *a1);

#ifdef __cplusplus
}
#endif
