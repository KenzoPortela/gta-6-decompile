#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b6dc0_36 s_1400643a0_34
#define s_1408b6dc0_1 s_1404b14f0_0
#define s_1408b6dc0_0 s_140612aa0_0
#define s_1408b6dc0_32 s_140539a60_32
#define s_1408b6dc0_33 s_1400c82f0_32
#define s_1404b14f0_0 s_1400056a0_0

struct s_1408b6dc0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1168];
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b6dc0_35) == 1220, "");
struct s_1408b6dc0_37 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3885];
    uint8_t f0xf45_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b6dc0_37) == 3910, "");
#define s_1408b6dc0_34 class_14653e240

struct s_140612aa0_0;
struct s_1400056a0_0;

extern const uint8_t g_1465e400c[];
extern const uint8_t g_1465e4010[];

void sub_1408b6dc0(struct s_1408b6dc0_0 *a1, struct s_1408b6dc0_1 *a2);

#ifdef __cplusplus
}
#endif
