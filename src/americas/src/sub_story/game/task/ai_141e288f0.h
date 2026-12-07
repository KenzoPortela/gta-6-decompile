#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e288f0_36 s_141e288f0_34

struct s_141e288f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e288f0_32) == 40, "");
struct s_141e288f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e288f0_33) == 40, "");
struct s_141e288f0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e288f0_34) == 40, "");
struct s_141e288f0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e288f0_35) == 40, "");

extern uint64_t g_147bdfed0;
extern uint32_t g_147bdff00;
extern uint8_t g_147bdff07;

int32_t sub_141e288f0(void *a1);

#ifdef __cplusplus
}
#endif
