#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093ba80_32 s_1400016d0_33
#define s_14093ba80_0 s_1400bdce0_32
#define s_14093ba80_1 s_14093a7f0_32
#define s_14093ba80_34 s_140040120_33
#define s_14093ba80_35 s_140001440_34

struct s_14093ba80_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093ba80_33) == 88, "");

struct s_1400bdce0_32;
struct s_14093a7f0_32;

extern uint32_t g_14aaf6bd0;

int8_t sub_14093ba80(struct s_14093ba80_0 *a1, struct s_14093ba80_1 *a2);

#ifdef __cplusplus
}
#endif
