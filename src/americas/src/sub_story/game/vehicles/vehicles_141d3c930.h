#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d3cea0_2 s_140a7ae80_1
#define s_141d3c930_1 s_1411ae720_1
#define s_141d3ce20_1 s_140003fc0_0
#define s_141d3cea0_1 s_141d3ce20_1
#define s_140a7ae80_1 s_140003fc0_0

struct s_141d3c930_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d3c930_32) == 104, "");

struct s_1411ae720_1;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;

extern const uint8_t g_14667d780[];

void sub_141d3c930(void *a1, struct s_141d3c930_1 *a2);
void *sub_141d3ce20(void *a1, struct s_141d3ce20_1 *a2, struct s_141d3cea0_2 *a3);
uint64_t sub_141d3cea0(void *a1, struct s_141d3cea0_1 *a2, struct s_141d3cea0_2 *a3);

#ifdef __cplusplus
}
#endif
