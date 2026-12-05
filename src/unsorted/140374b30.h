#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140374b30_33 s_140001440_34
#define s_140eed630_0 s_1400016d0_33

struct s_140374b30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t f0x15_8;
    uint8_t f0x16_8;
    uint8_t f0x17_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140374b30_32) == 24, "");

struct s_1400016d0_33;
struct s_1439dfca0_0;

extern uint32_t g_14aaf6b48;
extern uint32_t g_14aaf6b54;
extern uint64_t g_14aaf6b58;
extern uint32_t g_14ab03024;
extern uint64_t g_14ab03028;
extern uint8_t g_14ab3cbac;

void sub_140374b30(void);
void sub_140374cc0(struct s_1439dfca0_0 *a1, struct s_140eed630_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
