#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14124f540_0 {
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
    uint64_t f0x378_64;
    uint8_t _pad_0x380[16];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[48];
    uint64_t f0x3d0_64;
    uint32_t f0x3d8_32;
    uint8_t _pad_0x3dc[524];
    uint32_t f0x5e8_32;
    uint32_t f0x5ec_32;
    uint32_t f0x5f0_32;
    uint8_t _pad_0x5f4[4];
    uint64_t f0x5f8_64;
    uint8_t _pad_0x600[83];
    uint8_t f0x653_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f540_0) == 1620, "");
struct s_14124f540_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f540_32) == 24, "");
#define s_14124f540_1 class_1461da120

struct class_1461da120;
struct s_14124f540_0;

int32_t sub_14124f540(struct s_14124f540_0 *a1, struct class_1461da120 *a2);

#ifdef __cplusplus
}
#endif
