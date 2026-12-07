#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142551310_0 s_1400535c0_35
#define s_142551310_32 s_1400df830_33
#define s_142551310_33 s_1405334e0_37
#define s_142551310_35 s_140036d30_32
#define s_142551380_33 s_1400b1780_35
#define s_1425513e0_32 s_140001440_32

struct s_142551310_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551310_34) == 32, "");
struct s_142551380_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551380_0) == 448, "");
struct s_142551380_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142551380_32) == 24, "");
struct s_1425513e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[448];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425513e0_0) == 464, "");

struct s_1400535c0_35;
struct s_142551380_0;
struct s_1425513e0_0;

int8_t sub_142551310(struct s_142551310_0 *a1);
void *sub_142551380(struct s_142551380_0 *a1);
void *sub_1425513e0(struct s_1425513e0_0 *a1);

#ifdef __cplusplus
}
#endif
