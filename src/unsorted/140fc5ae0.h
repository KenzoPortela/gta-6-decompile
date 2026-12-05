#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc5ae0_34 s_140014c60_34

struct s_140fc5ae0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5ae0_32) == 48, "");
struct s_140fc5ae0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc5ae0_33) == 40, "");

extern uint8_t g_148f05e08[];
extern uint32_t g_148f05e10;
extern uint8_t g_148f05e20[];

void sub_140fc5ae0(void);

#ifdef __cplusplus
}
#endif
