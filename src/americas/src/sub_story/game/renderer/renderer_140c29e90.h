#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c29e90_32 s_140001550_32
#define s_140c29e90_33 s_140003a10_33
#define s_140c29e90_34 s_140003fc0_33

struct s_140c29e90_0 {
    uint8_t _pad_0x0[380];
    uint64_t f0x17c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29e90_0) == 388, "");
struct s_140c29f00_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[8];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[8];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint8_t _pad_0x138[8];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[24];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[2];
    uint16_t f0x166_16;
    uint8_t f0x168_8;
    uint64_t f0x169_64;
    uint32_t f0x171_32;
    uint8_t _pad_0x175[27];
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c29f00_0) == 408, "");

struct s_140c29e90_0;
struct s_140c29f00_0;

extern const v256_t g_1461736c0;
extern uint32_t g_14a4a01ac;
extern uint32_t g_14a4a01b4;
extern uint8_t g_14a4a01b8[];
extern uint32_t g_14a4a01bc;
extern uint8_t g_14a4a01c0[];
extern uint32_t g_14a4a01c4;
extern uint32_t g_14a4a01cc;

struct s_140c29e90_0 *sub_140c29e90(struct s_140c29e90_0 *a1);
void sub_140c29f00(struct s_140c29f00_0 *a1);

#ifdef __cplusplus
}
#endif
