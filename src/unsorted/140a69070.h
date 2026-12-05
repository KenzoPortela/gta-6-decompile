#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a69080_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69080_32) == 12, "");
struct s_140a69080_33 {
    uint8_t _pad_0x0[230];
    uint8_t f0xe6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a69080_33) == 231, "");

extern uint8_t g_148fe7030[];
extern uint64_t g_148fe7038;
extern uint32_t g_148fe7044;
extern uint16_t g_148fe7048;
extern uint16_t g_148fe704a;
extern uint64_t g_148fe7050;

void sub_140a69070(void);
void sub_140a69080(void);

#ifdef __cplusplus
}
#endif
