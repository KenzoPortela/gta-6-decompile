#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403d77b0_0 s_140014c20_0

struct s_1403d77b0_32 {
    uint8_t _pad_0x0[3384];
    uint32_t f0xd38_32;
    uint8_t _pad_0xd3c[20];
    uint32_t f0xd50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403d77b0_32) == 3412, "");

struct s_140014c20_0;

extern uint64_t g_14999b448;

void sub_1403d77b0(struct s_1403d77b0_0 *a1);

#ifdef __cplusplus
}
#endif
