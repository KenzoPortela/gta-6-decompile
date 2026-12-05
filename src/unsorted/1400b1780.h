#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400b1780_33 s_1400b0a80_32
#define s_1400b1780_32 s_140001550_32
#define s_1400b1780_36 s_140007de0_32
#define s_1400b1780_37 s_140003a10_33
#define s_1400b1780_38 s_1400019e0_34
#define s_1400b1780_39 s_140003a10_33

struct s_1400b1780_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1780_34) == 24, "");
struct s_1400b1780_35 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b1780_35) == 112, "");
#define s_1400b1780_0 class_1461fb5e0

struct class_1461fb5e0;

extern uint64_t g_14abbe940;

void sub_1400b1780(struct class_1461fb5e0 *a1);

#ifdef __cplusplus
}
#endif
