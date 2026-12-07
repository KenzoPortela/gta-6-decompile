#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dc60b0_1 s_1400016d0_33
#define s_142dc6450_1 s_1400016d0_33
#define s_142dc61e0_33 s_1400b2bd0_32
#define s_142dc61e0_37 s_1401d85a0_36
#define s_142dc6090_32 s_1401eae70_32
#define s_142dc60b0_0 s_1401eae70_32
#define s_142dc61e0_1 s_141147100_35
#define s_142dc61e0_2 s_141147100_35
#define s_142dc61e0_32 s_141147100_38
#define s_142dc61e0_34 s_141147100_38
#define s_142dc60b0_32 s_1408e81b0_32
#define s_142dc61e0_39 s_140057c80_38
#define s_142dc6450_32 s_140001550_32
#define s_142dc6450_34 s_140003a10_33
#define s_142dc6450_35 s_140003a10_33
#define s_142dc6450_36 s_140003a10_33
#define s_142dc66a0_0 s_1415a2440_33
#define s_144e6e530_1 s_1400704c0_1

struct s_142dc61e0_35 {
    uint8_t _pad_0x0[5480];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc61e0_35) == 5488, "");
struct s_142dc61e0_36 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint16_t f0x1e8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc61e0_36) == 490, "");
struct s_142dc61e0_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc61e0_38) == 24, "");
struct s_142dc61e0_40 {
    uint8_t _pad_0x0[5592];
    uint32_t f0x15d8_32;
    uint8_t _pad_0x15dc[584];
    uint32_t f0x1824_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc61e0_40) == 6184, "");
struct s_142dc61e0_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc61e0_41) == 16, "");
struct s_142dc6450_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dc6450_33) == 20, "");

struct s_1401eae70_32;
struct s_1400016d0_33;
struct s_141147100_35;
struct s_141147100_35;
struct s_1400016d0_33;
struct s_1415a2440_33;
struct s_1400704c0_1;

extern uint16_t g_147ed56b0;

uint64_t sub_142dc6090(void *a1);
uint64_t sub_142dc60b0(struct s_142dc60b0_0 *a1, struct s_142dc60b0_1 *a2);
uint64_t sub_142dc61e0(uint64_t a1, struct s_142dc61e0_1 *a2, struct s_142dc61e0_2 *a3);
uint64_t sub_142dc6450(void *a1, struct s_142dc6450_1 *a2, void *a3);
int8_t sub_142dc6660(void *a1, uint32_t a2, void *a3);
int32_t sub_142dc66a0(struct s_142dc66a0_0 *a1, struct s_144e6e530_1 *a2);
int32_t sub_142dc66f0(uint32_t a1);

#ifdef __cplusplus
}
#endif
