#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e0a1a0_36 s_14005bce0_43

struct s_143e0a1a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint16_t f0x70_16;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t _pad_0x74[2];
    uint64_t f0x76_64;
    uint16_t f0x7e_16;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[22];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_0) == 160, "");
struct s_143e0a1a0_32 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_32) == 336, "");
struct s_143e0a1a0_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[40];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_33) == 130, "");
struct s_143e0a1a0_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_34) == 130, "");
struct s_143e0a1a0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_35) == 20, "");
struct s_143e0a1a0_37 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[14];
    uint16_t f0x7e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e0a1a0_37) == 128, "");

struct s_143e0a1a0_0;

extern uint64_t g_14abc3d08;
extern uint64_t g_14abc3d10;
extern uint16_t g_14abc3d2e;

void sub_143e0a1a0(struct s_143e0a1a0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
int32_t sub_143e0a5b0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
