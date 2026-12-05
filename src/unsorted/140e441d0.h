#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e44240_32 s_140001440_34

struct s_140e44240_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e44240_0) == 73, "");

struct s_140e44240_0;

extern uint32_t g_147bc4bf4;
extern uint64_t g_147bc4bf8;
extern uint64_t g_147bc4c00;

int8_t sub_140e441d0(void);
void sub_140e441e0(void);
void sub_140e44240(struct s_140e44240_0 *a1);

#ifdef __cplusplus
}
#endif
