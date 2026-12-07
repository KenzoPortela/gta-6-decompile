#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a51120_0 s_1400548c0_2
#define s_141a51120_32 s_140001550_32

struct s_141a51120_33 {
    uint8_t _pad_0x0[4528];
    uint8_t f0x11b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a51120_33) == 4529, "");

struct s_1400548c0_2;

extern const uint8_t g_146751dc4[];
extern uint64_t g_147bc5000;
extern uint64_t g_147bc5048;
extern uint64_t g_147bc5060;
extern uint64_t g_147bc5078;
extern uint64_t g_147bc5090;
extern uint64_t g_147bc50a8;
extern uint64_t g_147bc50c0;
extern uint64_t g_147bc50d8;
extern uint64_t g_147bc50f0;
extern uint64_t g_147bc5108;
extern uint64_t g_147bc5120;
extern uint64_t g_147bc5138;
extern uint64_t g_147bc5150;
extern uint64_t g_147bc5168;
extern uint64_t g_147bc5180;
extern uint64_t g_147bc5198;
extern uint64_t g_147bc51b0;

__regs_t sub_141a51120(struct s_141a51120_0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
