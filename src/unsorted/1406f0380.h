#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406f06b0_0 s_1406f0380_0
#define s_1406f06b0_32 s_1406f0380_32
#define s_1406f05b0_0 s_1406f0580_0
#define s_1406f05e0_0 s_1406f0580_0
#define s_1406f0610_0 s_1406f0580_0
#define s_1406f0640_0 s_1406f0580_0

struct s_1406f0380_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[292];
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0380_0) == 401, "");
struct s_1406f0380_1 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0380_1) == 48, "");
struct s_1406f0380_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[88];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[16];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0380_32) == 120, "");
struct s_1406f0580_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[240];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0580_0) == 360, "");

struct s_1406f0380_0;
struct s_1406f0380_1;
struct s_1406f0580_0;
struct s_1406f0580_0;
struct s_1406f0580_0;
struct s_1406f0580_0;
struct s_1406f0580_0;
struct s_1406f0380_0;

int8_t sub_1406f0380(struct s_1406f0380_0 *a1, struct s_1406f0380_1 *a2, uint64_t a3, uint128_t a4);
uint128_t sub_1406f0560(uint128_t a1, uint128_t a2, void *a3);
uint64_t sub_1406f0580(struct s_1406f0580_0 *a1);
uint64_t sub_1406f05b0(struct s_1406f05b0_0 *a1);
uint64_t sub_1406f05e0(struct s_1406f05e0_0 *a1);
uint64_t sub_1406f0610(struct s_1406f0610_0 *a1);
uint64_t sub_1406f0640(struct s_1406f0640_0 *a1);
int8_t sub_1406f0670(void *a1);
void sub_1406f06b0(struct s_1406f06b0_0 *a1, void *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
