#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d28560_32 s_140014c20_0

struct s_141d28560_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28560_33) == 24, "");
struct s_141d28630_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d28630_32) == 24, "");

extern uint64_t g_14a9e88d8;
extern uint8_t g_14a9e88e0[];
extern uint32_t g_14a9e8900;
extern uint8_t g_14a9e8907;

void sub_141d28560(void);
void sub_141d28630(uint32_t a1);

#ifdef __cplusplus
}
#endif
