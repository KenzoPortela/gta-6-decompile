#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bed100_32 s_1400189b0_35
#define s_145bed100_34 s_1400189b0_35
#define s_145bed100_36 s_1400189b0_35
#define s_145bed100_37 s_1400189b0_35
#define s_145bed100_38 s_1400189b0_35

struct s_145bed100_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bed100_33) == 32, "");
struct s_145bed100_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bed100_35) == 32, "");

extern uint8_t g_14875f128[];
extern uint8_t g_14875f12c[];
extern uint8_t g_14875f170[];
extern uint8_t g_14875f174[];

void sub_145bed0f0(void);
void sub_145bed100(void);

#ifdef __cplusplus
}
#endif
