#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142108a30_1 s_1400016d0_33
#define s_142108a30_34 s_1400016d0_33
#define s_142108a30_0 s_141a71ec0_0
#define s_142108a30_2 s_140955430_42
#define s_142108a30_33 s_140001440_34

struct s_142108a30_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[370];
    uint8_t f0x17a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142108a30_32) == 379, "");

struct class_146660100;
struct s_1400016d0_33;
struct s_140955430_42;

extern uint32_t g_149e3f18c;

int8_t sub_142108a30(struct class_146660100 *a1, struct s_142108a30_1 *a2, struct s_142108a30_2 *a3);

#ifdef __cplusplus
}
#endif
