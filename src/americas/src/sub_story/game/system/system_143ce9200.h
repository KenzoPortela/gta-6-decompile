#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ce9200_0 s_140007210_32
#define s_143ce9200_1 s_14020a340_34
#define s_143ce9450_32 s_140001830_35
#define s_143ce9450_33 s_140001830_35
#define s_143ce9450_34 s_140014c20_0
#define s_143ce9450_35 s_140014c20_0

struct s_143ce92b0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce92b0_0) == 97, "");
struct s_143ce9450_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce9450_0) == 50, "");
struct s_143ce9450_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ce9450_1) == 20, "");

struct s_140007210_32;
struct s_14020a340_34;
struct s_143ce92b0_0;
struct s_143ce9450_0;
struct s_143ce9450_1;

void sub_143ce9200(struct s_143ce9200_0 *a1, struct s_143ce9200_1 *a2, uint64_t a3);
struct s_143ce92b0_0 *sub_143ce92b0(struct s_143ce92b0_0 *a1, void *a2, uint32_t a3);
int8_t sub_143ce9450(struct s_143ce9450_0 *a1, struct s_143ce9450_1 *a2);

#ifdef __cplusplus
}
#endif
