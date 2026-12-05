#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14102d1c0_1 s_140004430_0

struct s_14102d1c0_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[16];
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102d1c0_0) == 30, "");

struct s_14102d1c0_0;
struct s_140004430_0;

extern uint64_t g_1491884f0;

void sub_14102d1c0(struct s_14102d1c0_0 *a1, struct s_14102d1c0_1 *a2);

#ifdef __cplusplus
}
#endif
