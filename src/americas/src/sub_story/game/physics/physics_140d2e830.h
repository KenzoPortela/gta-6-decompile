#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2e840_32 s_140003340_34

struct s_140d2e840_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2e840_33) == 52, "");

extern uint32_t g_14800a318;
extern uint32_t g_14800a388;

void sub_140d2e830(void);
void sub_140d2e840(void);

#ifdef __cplusplus
}
#endif
