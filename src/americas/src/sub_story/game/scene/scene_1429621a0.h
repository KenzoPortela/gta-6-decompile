#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1429621a0_32 s_140001440_34
#define s_142962220_32 s_140001440_34

struct s_142962220_0 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[92];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142962220_0) == 348, "");

struct s_142962220_0;

void sub_1429621a0(void *a1, uint32_t a2);
void sub_142962220(struct s_142962220_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
