#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14144fcd0_2 s_1401eb240_34
#define s_14144fcd0_1 s_1413f4540_1
#define s_14144fcd0_33 s_140096f50_41
#define s_14144fcd0_35 s_140001550_33
#define s_14144fcd0_37 s_140067d10_33
#define s_14144fcd0_40 s_140096f50_41
#define s_14144fcd0_42 s_14144fcd0_39

struct s_14144fcd0_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fcd0_36) == 20, "");
struct s_14144fcd0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fcd0_38) == 24, "");
struct s_14144fcd0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[44];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fcd0_39) == 164, "");
struct s_14144fcd0_41 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fcd0_41) == 24, "");
struct s_14144fcd0_43 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144fcd0_43) == 32, "");
struct s_1414502d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[88];
    uint64_t f0x84_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414502d0_0) == 140, "");
#define s_14144fcd0_32 class_146393b60
#define s_14144fcd0_34 class_146397030
#define s_14144fcd0_0 class_146397350

struct class_146397350;
struct s_1413f4540_1;
struct s_1401eb240_34;
struct s_1414502d0_0;

int8_t sub_14144fcd0(struct class_146397350 *a1, struct s_14144fcd0_1 *a2, struct s_14144fcd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7);
void *sub_141450290(uint32_t a1, void *a2, uint16_t a3);
struct s_1414502d0_0 *sub_1414502d0(struct s_1414502d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10);

#ifdef __cplusplus
}
#endif
