#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f18760_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[592];
    uint32_t f0x270_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f18760_32) == 628, "");
struct s_140f187f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[104];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f187f0_32) == 160, "");
struct s_140f187f0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f187f0_33) == 160, "");
#define s_140f18760_33 class_1462e68f0
#define s_140f18760_34 class_14646d060

extern uint64_t g_149165828;
extern uint32_t g_14916585c;
extern uint64_t g_149165860;
extern uint8_t g_14ab4e7d0[];

int8_t sub_140f18690(void);
void sub_140f186a0(void);
void sub_140f18760(void);
void sub_140f187f0(void);

#ifdef __cplusplus
}
#endif
