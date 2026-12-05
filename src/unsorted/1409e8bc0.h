#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409e8bc0_0 s_1400016d0_33
#define s_1409e8bc0_32 s_14005b270_35
#define s_1409e8bc0_33 s_140013a90_34
#define s_1409e8bc0_34 s_140086070_32
#define s_1409e8bc0_36 s_140395ba0_33
#define s_1409e8bc0_37 s_140001440_34
#define s_1409e8bc0_38 s_140001440_34
#define s_1409e8bc0_39 s_1400019e0_34
#define s_1409e90d0_33 s_14013ffb0_0
#define s_1409e9130_34 s_140590b00_3
#define s_144dece10_1 s_1400016d0_33
#define s_1452ccf50_0 s_1400016d0_33

struct s_1409e90d0_32 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e90d0_32) == 320, "");
struct s_1409e9130_32 {
    uint8_t _pad_0x0[884];
    uint16_t f0x374_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9130_32) == 886, "");
struct s_1409e9130_33 {
    uint8_t _pad_0x0[45072];
    uint64_t f0xb010_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9130_33) == 45080, "");
#define s_1409e8bc0_35 class_1463e5de0

struct class_1462e68f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_14759fd18;
extern uint64_t g_14759fd20;
extern uint8_t g_14759fec0[];
extern uint8_t g_14759fed0[];
extern uint8_t g_14759feec;
extern uint8_t g_14759fef0[];
extern uint8_t g_14759fefc;
extern uint8_t g_14759ff00[];
extern uint8_t g_14759ff0c;
extern uint8_t g_14759ff10[];
extern uint8_t g_14759ff1c;
extern uint8_t g_14759ff20[];
extern uint8_t g_14759ff2c;
extern v256_t g_14759ff90;
extern v256_t g_14759ffa8;
extern uint8_t g_1475a0000[];
extern uint8_t g_1475a0004[];
extern uint8_t g_1475a0008[];
extern uint8_t g_1475a000c[];
extern uint8_t g_1499fa5e0[];

uint64_t sub_1409e8bc0(struct s_1409e8bc0_0 *a1, uint128_t a2);
void sub_1409e8fa0(uint32_t a1, uint128_t a2);
void sub_1409e90d0(struct class_1462e68f0 *a1);
void sub_1409e9130(struct s_1452ccf50_0 *a1);
uint64_t sub_1409e91b0(struct s_144dece10_1 *a1);
int32_t sub_1409e9230(void *a1);
uint64_t sub_1409e9300(void);

#ifdef __cplusplus
}
#endif
