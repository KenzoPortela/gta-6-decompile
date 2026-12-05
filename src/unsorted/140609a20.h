#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140609a20_32 s_140005030_32
#define s_140609d00_1 s_140609c80_0
#define s_140609c80_1 s_14001b020_1

struct s_140609a20_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609a20_1) == 18, "");
struct s_140609bd0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609bd0_32) == 16, "");
struct s_140609c80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140609c80_0) == 90, "");
#define s_140609d00_32 class_146393b60

struct s_140609a20_1;
struct s_140609c80_0;
struct s_14001b020_1;
struct s_140609c80_0;
struct s_14093e950_0;

extern uint64_t g_147ed55a0;

uint64_t sub_140609a20(struct s_140609c80_0 *a1, struct s_140609a20_1 *a2, uint8_t a3, uint8_t a4);
uint64_t sub_140609bc0(struct s_140609d00_1 *a1, uint32_t a2);
uint64_t sub_140609bd0(struct s_140609d00_1 *a1, uint32_t a2);
int8_t sub_140609c10(int32_t a1);
int8_t sub_140609c60(struct s_14093e950_0 *a1, uint32_t a2);
void *sub_140609c80(struct s_140609c80_0 *a1, struct s_140609c80_1 *a2);
void *sub_140609d00(void *a1, struct s_140609d00_1 *a2);

#ifdef __cplusplus
}
#endif
