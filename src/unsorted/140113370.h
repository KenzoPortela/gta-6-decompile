#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140113370_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140113370_0) == 12, "");

struct s_140113370_0;

extern uint8_t g_1485f9bf0;
extern uint16_t g_148769b78;
extern uint16_t g_148769c7a;
extern uint16_t g_148769c7e;
extern uint16_t g_148769c96;
extern uint16_t g_14909ebc0;
extern uint16_t g_1490a2e7a;
extern uint16_t g_149ab399a;
extern uint16_t g_149c3d7e6;
extern uint16_t g_149dd6f40;
extern uint16_t g_149dd8f10;
extern uint16_t g_149dd8f12;
extern uint16_t g_149dd8f14;
extern uint16_t g_149dd8f16;
extern uint8_t g_14a9583d8;

void sub_140113370(struct s_140113370_0 *a1, void *a2, uint16_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
