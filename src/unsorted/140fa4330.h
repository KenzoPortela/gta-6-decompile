#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa4330_0 s_140fa42d0_0
#define s_140fa4330_33 s_140fa4330_32
#define s_140fa43e0_0 s_1401fc5c0_39

struct s_140fa4330_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[33];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa4330_32) == 84, "");

struct s_140fa42d0_0;
struct s_1401fc5c0_39;

extern uint8_t g_149588659;

void sub_140fa4330(struct s_140fa4330_0 *a1, uint8_t a2);
void sub_140fa43e0(struct s_140fa43e0_0 *a1, int16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
