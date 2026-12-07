#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3fe90_32 s_140795e60_34
#define s_144c3fe90_33 s_140795e60_35
#define s_144c401d0_1 s_140796ba0_1
#define s_144c40690_1 s_140796ba0_1
#define s_144c3fbb0_32 s_140001550_32
#define s_144c3fc20_32 s_140001550_32
#define s_144c3fc50_33 s_140051d40_34
#define s_144c3fc50_34 s_14000b810_32
#define s_144c3fdb0_1 s_140004550_0
#define s_144c3fe20_1 s_140004550_0
#define s_144c40130_32 s_140001440_32
#define s_144c407f0_33 s_140005d90_32

struct s_144c3fc50_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[92];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[160];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3fc50_32) == 276, "");
struct s_144c407f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c407f0_32) == 25, "");
#define s_144c3fe90_0 class_146715e00

struct class_146715e00;
struct s_140004550_0;
struct s_140004550_0;
struct s_140796ba0_1;
struct s_140796ba0_1;

uint64_t sub_144c3fd90(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, uint128_t a4);
uint64_t sub_144c3fda0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, uint128_t a4);
void *sub_144c3fdb0(uint32_t a1, struct s_144c3fdb0_1 *a2, uint128_t a3, float a4);
void *sub_144c3fe20(uint32_t a1, struct s_144c3fe20_1 *a2, uint128_t a3, float a4);
int32_t sub_144c3fe90(struct class_146715e00 *a1);
void *sub_144c40130(struct class_146715e00 *a1);
int8_t sub_144c401b0(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4);
int8_t sub_144c401c0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4);
int8_t sub_144c401d0(int32_t a1, struct s_144c401d0_1 *a2, uint128_t a3, void *a4);
int8_t sub_144c40690(int32_t a1, struct s_144c40690_1 *a2, uint128_t a3, void *a4);
uint64_t sub_144c407f0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
