#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140057f40_32 s_140040120_33
#define s_14335c250_0 s_1400056a0_0

struct s_140057f40_1 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140057f40_1) == 82, "");

struct s_140057f40_1;
struct s_1400056a0_0;

extern uint32_t g_149e526b4;

void sub_140057f40(struct s_14335c250_0 *a1, struct s_140057f40_1 *a2, uint32_t a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
