#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14484d100_32 s_140093430_1

struct s_14484cfa0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[30];
    uint32_t f0x25_32;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[48];
    uint32_t f0x5a_32;
    uint32_t f0x5e_32;
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14484cfa0_0) == 99, "");

struct s_14484cfa0_0;

extern uint64_t g_14ab43f98;
extern uint8_t g_14ab43fe0[];

void sub_14484cfa0(struct s_14484cfa0_0 *a1);
void sub_14484cff0(uint64_t a1, uint32_t a2);
void sub_14484d060(uint64_t a1, float a2, uint8_t a3);
void sub_14484d100(uint32_t a1);

#ifdef __cplusplus
}
#endif
