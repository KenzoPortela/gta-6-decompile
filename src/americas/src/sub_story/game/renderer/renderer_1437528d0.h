#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437528d0_16 s_140004430_0
#define s_1437528d0_35 s_140004430_0
#define s_1437528d0_32 s_140001550_32
#define s_1437528d0_33 s_140003a10_33
#define s_1437528d0_34 s_1400313f0_36
#define s_1437528d0_36 s_140003a10_33
#define s_1437528d0_37 s_140003a10_33
#define s_1437528d0_38 s_140003a10_33
#define s_1437528d0_39 s_140003a10_33
#define s_1437528d0_40 s_140003a10_33
#define s_1437528d0_41 s_140213100_33
#define s_1437528d0_44 s_140125ba0_49
#define s_1437528d0_45 s_140125ba0_49
#define s_1437528d0_46 s_140003a10_33

struct s_1437528d0_42 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437528d0_42) == 48, "");
struct s_1437528d0_43 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[31];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437528d0_43) == 48, "");

extern v256_t g_148fcfc60;
extern uint64_t g_148fcfc80;
extern uint32_t g_148fcfc88;
extern v256_t g_148fcfc8c;
extern uint32_t g_148fcfcac;
extern uint32_t g_148fcfcc0;

void sub_1437528d0(void);

#ifdef __cplusplus
}
#endif
