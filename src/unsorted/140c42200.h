#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c42db0_0 s_1400598b0_0
#define s_140c42ff0_0 s_1400598b0_0
#define s_140c42af0_0 s_140bc68d0_0
#define s_140c42c90_0 s_140bc68d0_0
#define s_140c42200_33 s_1400c69e0_33
#define s_140c42200_34 s_140032130_34
#define s_140c42200_35 s_140003ab0_36
#define s_140c42b70_0 s_140c42a80_0
#define s_140c42af0_1 s_140005a50_0
#define s_140c42c90_1 s_140c42af0_1
#define s_140c42ba0_32 s_140001440_32
#define s_140c42ba0_33 s_140001440_32
#define s_140c42f70_0 s_140c42c00_0
#define s_140c42c30_32 s_140001440_32
#define s_140c42c30_33 s_140001440_32
#define s_140c42d10_0 s_140063300_0
#define s_140c42db0_1 s_1400155c0_1
#define s_140c43180_32 s_140852bc0_34
#define s_140830a10_0 s_1400016d0_33

struct s_140c42200_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c42200_32) == 16, "");
struct s_140c42770_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c42770_32) == 89, "");
struct s_140c42a80_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[512];
    uint64_t f0x208_64;
    uint32_t f0x210_32;
    uint8_t f0x214_8;
    uint8_t _pad_0x215[3];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint64_t f0x228_64;
    uint64_t f0x230_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c42a80_0) == 568, "");
struct s_140c42c00_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[204];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint8_t f0x100_8;
    uint8_t _pad_0x101[7];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c42c00_0) == 272, "");
struct s_140c43720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[192];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43720_0) == 217, "");
struct s_140c43720_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c43720_1) == 58, "");

struct s_1400016d0_33;
struct s_140c42a80_0;
struct s_140bc68d0_0;
struct s_140005a50_0;
struct s_140c42a80_0;
struct s_140c42c00_0;
struct s_140bc68d0_0;
struct s_140005a50_0;
struct s_140063300_0;
struct s_1400598b0_0;
struct s_1400155c0_1;
struct s_140c42c00_0;
struct s_1400598b0_0;
struct s_140c43720_0;
struct s_140c43720_1;

extern uint32_t g_14a4aca90;
extern uint64_t g_14a4acaa0;
extern uint8_t g_14a4acaa8[];
extern uint32_t g_14a4acab4;
extern uint32_t g_14a4acac0;
extern uint32_t g_14a4acac4;
extern uint8_t g_14a4acac8[];
extern uint32_t g_14a4acad0;
extern uint64_t g_14a4acad8;
extern uint32_t g_14a4b9948;
extern uint8_t g_14a4b9950[];
extern uint8_t g_14a4b9958[];
extern uint32_t g_14a4b995c;
extern uint8_t g_14a4b9968;

uint64_t sub_140c42200(uint64_t a1, uint64_t a2, uint128_t a3);
void sub_140c42600(void);
uint64_t sub_140c42770(void);
void sub_140c42a80(struct s_140c42a80_0 *a1, void *a2);
void sub_140c42ab0(uint32_t a1, uint8_t a2, struct s_140c42af0_1 *a3);
void *sub_140c42af0(struct s_140c42af0_0 *a1, struct s_140c42af0_1 *a2);
void *sub_140c42b70(struct s_140c42b70_0 *a1);
uint64_t sub_140c42ba0(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3);
int8_t sub_140c42c00(struct s_140c42c00_0 *a1, void *a2);
void sub_140c42c30(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3);
void *sub_140c42c90(struct s_140c42c90_0 *a1, struct s_140c42c90_1 *a2);
void sub_140c42d10(struct s_140c42d10_0 *a1, void *a2);
void sub_140c42db0(struct s_140c42db0_0 *a1, struct s_140c42db0_1 *a2, void *a3);
void sub_140c42f70(struct s_140c42f70_0 *a1, void *a2);
void sub_140c42ff0(struct s_140c42ff0_0 *a1, uint32_t a2);
void sub_140c43180(void);
uint128_t sub_140c43720(struct s_140c43720_0 *a1, struct s_140c43720_1 *a2);
void sub_140c437d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
