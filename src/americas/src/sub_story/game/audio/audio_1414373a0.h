#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141437560_0 s_1400fc120_0
#define s_1414375e0_0 s_1400fc120_0
#define s_1414373a0_32 s_14003aff0_32
#define s_141437420_0 s_140123730_33
#define s_1414374c0_0 s_141437420_0

struct s_1414374b0_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414374b0_0) == 168, "");

struct s_140123730_33;
struct s_1414374b0_0;
struct s_140123730_33;
struct s_1400fc120_0;
struct s_1400fc120_0;

extern uint64_t g_149ab80f8;
extern uint16_t g_149ab8100;

void sub_1414373a0(uint64_t a1, uint32_t a2);
void sub_141437420(struct s_141437420_0 *a1, uint64_t a2, uint32_t a3);
void sub_1414374b0(struct s_1414374b0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1414374c0(struct s_1414374c0_0 *a1, uint32_t a2, uint32_t a3);
struct s_141437560_0 *sub_141437560(struct s_141437560_0 *a1);
void sub_1414375e0(struct s_1414375e0_0 *a1);

#ifdef __cplusplus
}
#endif
