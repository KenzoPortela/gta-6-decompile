#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142acee80_34 s_140055dd0_32

struct s_142acee80_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142acee80_32) == 16, "");
struct s_142acee80_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142acee80_33) == 16, "");

extern uint32_t g_14a922bec;
extern uint64_t g_14a922bf0;
extern uint32_t g_14a922bfc;
extern uint32_t g_14a922c0c;
extern uint32_t g_14a922c18;
extern uint32_t g_14a922c1c;
extern uint64_t g_14a922c20;
extern v128_t g_14a922c40;

void sub_142acee80(void);

#ifdef __cplusplus
}
#endif
