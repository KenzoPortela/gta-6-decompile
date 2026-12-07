#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bcf70_32 s_1400095e0_32
#define s_1419bcf70_33 s_140061300_0
#define s_1419bcf70_34 s_1400065c0_32
#define s_1419bcf70_35 s_1400065c0_32

struct s_1419bcf70_0 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint64_t f0x3b8_64;
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[8];
    uint64_t f0x3e0_64;
    uint64_t f0x3e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419bcf70_0) == 1008, "");

struct s_1419bcf70_0;

extern uint64_t g_1478acc80;
extern uint8_t g_1478aee88[];
extern uint64_t g_1478aee90;
extern uint64_t g_1478aee98;
extern uint8_t g_1478aeea8[];
extern uint64_t g_1478aeeb0;
extern uint64_t g_1478aeeb8;

uint64_t sub_1419bcf70(struct s_1419bcf70_0 *a1);

#ifdef __cplusplus
}
#endif
