#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416eded0_0 s_140461da0_0
#define s_1416eded0_32 s_140001440_32
#define s_1416eded0_34 s_140004850_16
#define s_1416eded0_35 s_140001440_32
#define s_1416ee3f0_32 s_1400f1840_0

struct s_1416eded0_33 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1345];
    uint32_t f0x554_32;
    uint8_t _pad_0x558[32];
    uint64_t f0x578_64;
    uint8_t _pad_0x580[112];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eded0_33) == 1524, "");

struct s_140461da0_0;

int8_t sub_1416eded0(struct s_1416eded0_0 *a1, void *a2);
int8_t sub_1416ee3f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
