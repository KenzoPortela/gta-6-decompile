#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8f1a0_32 s_1400016d0_33
#define s_140c8f500_0 s_140037f30_1
#define s_140c8f500_32 s_1400ff250_0

struct s_140c8f210_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8f210_32) == 128, "");

struct s_140037f30_1;

extern uint32_t g_146c0eff4;
extern uint32_t g_149276e30;
extern v128_t g_149276e40;
extern uint8_t g_149276e50;

void sub_140c8f170(void);
void sub_140c8f1a0(void);
void sub_140c8f210(void);
uint64_t sub_140c8f290(void);
float sub_140c8f500(struct s_140c8f500_0 *a1);

#ifdef __cplusplus
}
#endif
