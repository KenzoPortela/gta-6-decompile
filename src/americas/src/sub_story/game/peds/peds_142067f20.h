#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142067f20_32 s_140001550_32
#define s_142067f20_33 s_1405c9a70_45
#define s_142067f20_34 s_14001cf20_0
#define s_142067f20_36 s_140b02bb0_33
#define s_142067f20_38 s_1403fa1c0_38
#define s_142067f20_39 s_1413b1110_35
#define s_142067f20_40 s_140003a10_33
#define s_142067f20_41 s_140050480_35

struct s_142067f20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[220];
    uint32_t f0xec_32;
    uint8_t _pad_0xf0[192];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[53];
    uint8_t f0x1e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067f20_0) == 490, "");
struct s_142067f20_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067f20_35) == 1096, "");
struct s_142067f20_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142067f20_37) == 48, "");

struct s_142067f20_0;

uint64_t sub_142067f20(struct s_142067f20_0 *a1);

#ifdef __cplusplus
}
#endif
