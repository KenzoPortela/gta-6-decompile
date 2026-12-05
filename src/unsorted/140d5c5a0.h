#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d5c5f0_32 s_1400016d0_33
#define s_140d5c5f0_0 s_140313340_0
#define s_140d5c5f0_33 s_140313340_33
#define s_140d5c5a0_33 s_140313280_33
#define s_140d5c5f0_34 s_1400b9980_32

struct s_140d5c5a0_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5c5a0_32) == 104, "");

struct s_140313340_0;

extern uint32_t g_147c32fa8;

void sub_140d5c5a0(struct s_140d5c5f0_0 *a1);
void sub_140d5c5f0(struct s_140d5c5f0_0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
