#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a95b10_32 s_140001550_32
#define s_140a95b10_33 s_14001a000_35
#define s_140a95b10_34 s_140003a10_33
#define s_140a95b10_35 s_140003a10_33

struct s_140a95a40_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a95a40_0) == 124, "");

struct s_140a95a40_0;

extern uint32_t g_14875872c;
extern uint32_t g_148758730;
extern uint32_t g_148758734;
extern uint8_t g_149aa5d20[];
extern uint8_t g_149aa7d1c[];
extern uint8_t g_149aabce0[];

void sub_140a95a40(struct s_140a95a40_0 *a1);
void sub_140a95b00(void);
float sub_140a95b10(void);

#ifdef __cplusplus
}
#endif
