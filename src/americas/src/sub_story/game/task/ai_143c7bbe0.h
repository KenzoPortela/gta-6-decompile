#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c7bbe0_1 s_1400016d0_33
#define s_143c7bbe0_35 s_1400016d0_33
#define s_143c7bbe0_38 s_1400016d0_33
#define s_143c7bbe0_32 s_14000b5b0_33
#define s_143c7bbe0_34 s_140001440_32
#define s_143c7bbe0_36 s_14025d7f0_35
#define s_143c7bbe0_37 s_142964d80_0
#define s_143c7bbe0_40 s_142964d80_0

struct s_143c7bbe0_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[6600];
    uint32_t f0x19e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7bbe0_0) == 6628, "");
struct s_143c7bbe0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7bbe0_33) == 24, "");
struct s_143c7bbe0_39 {
    uint8_t _pad_0x0[5764];
    uint32_t f0x1684_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c7bbe0_39) == 5768, "");

struct s_143c7bbe0_0;
struct s_1400016d0_33;

extern uint32_t g_1492dcdd8;
extern uint32_t g_1492dcddc;

int32_t sub_143c7bbe0(struct s_143c7bbe0_0 *a1, struct s_143c7bbe0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
