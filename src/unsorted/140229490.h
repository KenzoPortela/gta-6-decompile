#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140229490_0 s_140070be0_32
#define s_140229490_33 s_140070be0_33
#define s_140229490_34 s_140057810_32

struct s_140229490_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[3462];
    uint32_t f0xda0_32;
    uint8_t _pad_0xda4[1];
    uint8_t f0xda5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140229490_32) == 3494, "");
struct s_140229490_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[472];
    uint8_t f0x270_8;
    uint8_t f0x271_8;
    uint8_t _pad_0x272[270];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140229490_35) == 900, "");
struct s_140229490_36 {
    uint8_t _pad_0x0[1041];
    uint8_t f0x411_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140229490_36) == 1042, "");

struct s_140070be0_32;

extern uint8_t g_14a942c00[];
extern uint64_t g_14a942c10;

void sub_140229490(struct s_140229490_0 *a1);

#ifdef __cplusplus
}
#endif
