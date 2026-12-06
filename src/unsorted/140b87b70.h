#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b87b70_0 s_140001440_32
#define s_140b87b80_33 s_14004a9e0_33
#define s_140b87b80_34 s_1400f3720_47
#define s_140b87b80_35 s_1400ff250_0

struct s_140b87b80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[1709];
    uint8_t f0x6b1_8;
    uint8_t _pad_0x6b2[6];
    uint32_t f0x6b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b87b80_32) == 1724, "");

struct s_140001440_32;

extern uint64_t g_146c48c18;

int8_t sub_140b87b70(struct s_140b87b70_0 *a1);
int8_t sub_140b87b80(uint32_t a1);

#ifdef __cplusplus
}
#endif
