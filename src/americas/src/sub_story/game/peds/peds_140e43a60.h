#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e43d60_34 s_140054f30_32
#define s_140e43d60_36 s_140032130_34

struct s_140e43d60_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43d60_32) == 208, "");
struct s_140e43d60_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[268];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[72];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[620];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43d60_33) == 1021, "");
struct s_140e43d60_35 {
    uint8_t _pad_0x0[201];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[14];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43d60_35) == 232, "");
struct s_140e43d60_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43d60_37) == 125, "");
struct s_140e43d60_38 {
    uint8_t _pad_0x0[82];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e43d60_38) == 84, "");

struct s_1425ef270_0;

extern uint32_t g_1468b91b0;
extern uint32_t g_1468bec80;
extern uint64_t g_1476583a0;
extern uint64_t g_1476583a8;
extern v256_t g_1476583b0;
extern v256_t g_1476583d0;
extern uint8_t g_1476583f0[];
extern uint64_t g_1476583f8;
extern v256_t g_147658410;
extern uint32_t g_147658430;
extern v256_t g_147658440;
extern v256_t g_147658460;
extern v256_t g_147658471;
extern uint8_t g_147658490;
extern uint8_t g_1476584a0[];
extern uint64_t g_1476584a8;
extern v256_t g_1476584b0;
extern v256_t g_1476584d0;
extern uint8_t g_1476584f0[];
extern uint64_t g_1476584f8;
extern v256_t g_147658510;
extern uint32_t g_147658530;
extern v256_t g_147658540;
extern v256_t g_147658560;
extern v256_t g_147658571;
extern uint8_t g_147658590;

void sub_140e43a60(void);
void sub_140e43a80(void);
void sub_140e43b60(void);
void sub_140e43d60(struct s_1425ef270_0 *a1);

#ifdef __cplusplus
}
#endif
