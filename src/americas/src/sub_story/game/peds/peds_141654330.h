#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416543f0_0 s_14002fb50_34
#define s_141654430_0 s_141654400_0
#define s_141654470_0 s_14005c700_42
#define s_141654480_0 s_1402182b0_32

struct s_141654330_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[148];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[7];
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654330_0) == 172, "");
struct s_141654400_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141654400_0) == 49, "");

struct s_141654330_0;
struct s_14002fb50_34;
struct s_141654400_0;
struct s_141654400_0;
struct s_14005c700_42;
struct s_1402182b0_32;

struct s_141654330_0 *sub_141654330(struct s_141654330_0 *a1);
struct s_1416543f0_0 *sub_141654390(struct s_1416543f0_0 *a1);
uint64_t sub_1416543c0(struct s_1416543f0_0 *a1);
void sub_1416543f0(struct s_1416543f0_0 *a1);
struct s_141654400_0 *sub_141654400(struct s_141654400_0 *a1);
uint64_t sub_141654430(struct s_141654430_0 *a1);
void sub_141654470(struct s_141654470_0 *a1);
void sub_141654480(struct s_141654480_0 *a1);

#ifdef __cplusplus
}
#endif
