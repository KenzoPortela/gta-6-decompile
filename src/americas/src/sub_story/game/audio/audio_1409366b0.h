#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140936750_32 s_140936750_16
#define s_140936870_32 s_14007c710_32

struct s_1409366c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409366c0_0) == 28, "");
struct s_140936750_16 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936750_16) == 32, "");

struct s_1409366c0_0;

extern uint64_t g_14764b498;
extern uint64_t g_149e53410;
extern uint8_t g_14aa28300[];
extern uint64_t g_14aa28310;

void sub_1409366b0(struct s_1409366c0_0 *a1);
void sub_1409366c0(struct s_1409366c0_0 *a1);
void sub_140936710(int32_t a1);
void sub_140936750(uint32_t a1);
void sub_140936870(uint32_t a1);

#ifdef __cplusplus
}
#endif
