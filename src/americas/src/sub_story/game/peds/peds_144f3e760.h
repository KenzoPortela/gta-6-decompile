#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3e830_32 s_1400016d0_33
#define s_144f3e8f0_32 s_1400016d0_33
#define s_144f3eb50_0 s_1400016d0_33
#define s_144f3ec20_0 s_1400016d0_33
#define s_144f3ef00_1 s_1400016d0_33
#define s_144f3efe0_0 s_1400016d0_33
#define s_144f3f090_34 s_140545330_37
#define s_144f3e8f0_33 s_1424bc8e0_32
#define s_144f3e9a0_32 s_1406dd590_32
#define s_144f3e9a0_33 s_140359a30_32
#define s_144f3e9a0_34 s_140359a30_32
#define s_144f3eaa0_1 s_1403e6e60_35
#define s_144f3eaa0_32 s_1403e6e60_35
#define s_144f3eb50_32 s_140001550_32
#define s_144f3eb50_33 s_140003a10_33
#define s_144f3eb50_34 s_140003fc0_33
#define s_144f3eb50_36 s_1404e8560_0
#define s_144f3ec10_0 s_1407ccb30_0
#define s_144f3ec20_32 s_140001550_32
#define s_144f3ec20_33 s_140003a10_33
#define s_144f3ec20_34 s_140003a10_33
#define s_144f3ec20_35 s_140014c20_0
#define s_144f3ec20_36 s_140002320_36
#define s_144f3ec20_37 s_140003a10_33
#define s_144f3ec20_38 s_140003a10_33
#define s_144f3ec20_39 s_140003a10_33
#define s_144f3ec20_40 s_140003a10_33
#define s_144f3ef00_0 s_142e7a2e0_3
#define s_144f3ef00_32 s_140001550_32
#define s_144f3ef00_33 s_140003a10_33
#define s_144f3ef00_34 s_140003fc0_33
#define s_144f3ef00_35 s_140003a10_33
#define s_144f3efe0_32 s_140014250_35
#define s_144f3f090_0 s_141e2aca0_0
#define s_144f3f090_32 s_140001550_32
#define s_144f3f090_33 s_140003a10_33
#define s_144f3f090_35 s_140003a10_33
#define s_144f3f090_36 s_140003a10_33
#define s_144f3f2e0_32 s_1401ff050_33
#define s_144f3f2e0_34 s_1400095e0_35
#define s_144f3f2e0_35 s_1400095e0_35
#define s_144f3f2e0_36 s_14003d350_33

struct s_144f3e890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[2348];
    uint64_t f0x988_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3e890_32) == 2448, "");
struct s_144f3eb50_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3eb50_35) == 4232, "");
struct s_144f3f250_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3f250_0) == 44, "");
struct s_144f3f2e0_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3f2e0_33) == 152, "");
#define s_144f3e760_0 class_1462e6510
#define s_144f3e7a0_0 class_1462e6510
#define s_144f3f2e0_0 class_1462e6510
#define s_144f3f2a0_0 class_1463e5de0
#define s_144f3ea40_0 class_146628a10

#define s_144f3e760_0 class_1462e6510
struct class_1462e6510;
#define s_144f3e7a0_0 class_1462e6510
struct class_1462e6510;
#define s_144f3ea40_0 class_146628a10
struct class_146628a10;
struct s_1403e6e60_35;
struct s_1400016d0_33;
struct s_1407ccb30_0;
struct s_1400016d0_33;
struct s_142e7a2e0_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141e2aca0_0;
struct s_144f3f250_0;
#define s_144f3f2a0_0 class_1463e5de0
struct class_1463e5de0;
#define s_144f3f2e0_0 class_1462e6510
struct class_1462e6510;

extern uint32_t g_147c34258;

void *sub_144f3e760(struct s_144f3e760_0 *a1, uint8_t a2);
void *sub_144f3e7a0(struct s_144f3e7a0_0 *a1);
void *sub_144f3e7f0(struct s_144f3ec20_0 *a1, void *a2);
void *sub_144f3e830(struct s_144f3ec20_0 *a1, uint32_t a2, void *a3);
int8_t sub_144f3e890(void);
int8_t sub_144f3e8f0(void);
void *sub_144f3e9a0(uint32_t a1, uint8_t a2, uint32_t a3);
uint64_t sub_144f3ea40(struct s_144f3ea40_0 *a1, uint64_t a2);
uint64_t sub_144f3ea60(void *a1, uint64_t a2, uint32_t a3);
uint64_t sub_144f3eaa0(uint32_t a1, struct s_144f3eaa0_1 *a2);
int8_t sub_144f3eb50(struct s_144f3eb50_0 *a1);
void sub_144f3ec10(struct s_144f3ec10_0 *a1);
void *sub_144f3ec20(struct s_144f3ec20_0 *a1, uint32_t a2);
struct s_144f3ef00_0 *sub_144f3ef00(struct s_144f3ef00_0 *a1, struct s_144f3ef00_1 *a2);
uint64_t sub_144f3efd0(struct s_144f3efe0_0 *a1);
void *sub_144f3efe0(struct s_144f3efe0_0 *a1);
void *sub_144f3f020(uint32_t a1);
void *sub_144f3f090(struct s_144f3f090_0 *a1);
uint64_t sub_144f3f250(struct s_144f3f250_0 *a1);
uint64_t sub_144f3f2a0(struct s_144f3f2a0_0 *a1, uint8_t a2);
uint64_t sub_144f3f2e0(struct s_144f3f2e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
