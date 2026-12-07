#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141914e40_32 s_140001440_32
#define s_141914f50_0 s_141914e40_33
#define s_141914e40_34 s_140083200_33
#define s_141914e40_35 s_1409afd30_32
#define s_141914f50_34 s_14018d010_32

struct s_141914e40_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914e40_33) == 282, "");
struct s_141914f50_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[800];
    uint32_t f0x34c_32;
    uint8_t _pad_0x350[2];
    uint8_t f0x352_8;
    uint8_t _pad_0x353[13];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914f50_32) == 868, "");
struct s_141914f50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914f50_33) == 24, "");

struct class_146287e90;
struct s_141914e40_33;

int8_t sub_141914f50(struct s_141914f50_0 *a1);

#ifdef __cplusplus
}
#endif
