#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e15d0_0 s_1406e1420_32

struct s_1406e1420_32 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1420_32) == 144, "");

struct s_1406e1420_32;

extern uint8_t g_149eddf90[];

void sub_1406e1420(int16_t a1);
int32_t sub_1406e15b0(uint32_t a1);
void sub_1406e15d0(struct s_1406e15d0_0 *a1);

#ifdef __cplusplus
}
#endif
