#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa9dd0_37 s_1400016d0_33
#define s_140faa0e0_32 s_1400016d0_33
#define s_140faa4d0_0 s_1400016d0_33
#define s_140faa0e0_33 s_140090fb0_0
#define s_140fa98f0_0 s_140321750_0
#define s_140fa9a20_0 s_140321750_0
#define s_140fa9ab0_0 s_140321750_0
#define s_140fa9bf0_0 s_140321750_0
#define s_140fa9dd0_0 s_140321750_0
#define s_140faa0e0_0 s_140321750_0
#define s_140faa470_0 s_140321750_0
#define s_140faa5c0_0 s_140321750_0
#define s_140fa9bf0_34 s_14062f890_33
#define s_140fa9bf0_37 s_140d6b8d0_0
#define s_140fa9bf0_35 s_140e3f740_33
#define s_140fa98f0_33 s_14057d3a0_41
#define s_140fa98f0_34 s_14004cb50_0
#define s_140fa9b50_32 s_140001440_34
#define s_140fa9b50_33 s_1400aee10_36
#define s_140fa9bf0_33 s_140003c30_33
#define s_140fa9bf0_36 s_1400668b0_32
#define s_140fa9dd0_32 s_140001550_32
#define s_140fa9dd0_34 s_14003d350_38
#define s_140fa9dd0_36 s_140004850_16
#define s_140fa9dd0_38 s_140003a10_33
#define s_140fa9dd0_39 s_14011bbf0_32
#define s_140fa9dd0_40 s_140003a10_33
#define s_140fa9dd0_41 s_140003a10_33
#define s_140fa9dd0_43 s_140004330_32
#define s_140faa470_32 s_140686490_0
#define s_140faa470_33 s_14004cb50_0
#define s_140faa4d0_32 s_140003c30_33
#define s_140faa560_32 s_1405288e0_32
#define s_142d02950_0 s_140e3f740_33

struct s_140fa9dd0_33 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[41];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9dd0_33) == 82, "");
struct s_140fa9dd0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9dd0_35) == 40, "");
struct s_140fa9dd0_42 {
    uint8_t _pad_0x0[152];
    uint8_t f0x98_8;
    uint8_t _pad_0x99[3];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa9dd0_42) == 160, "");
struct s_140faa0e0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa0e0_34) == 80, "");
struct s_140faa470_34 {
    uint8_t _pad_0x0[53];
    uint16_t f0x35_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa470_34) == 55, "");
struct s_140faa580_32 {
    uint8_t _pad_0x0[1516];
    uint32_t f0x5ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140faa580_32) == 1520, "");
#define s_140fa98f0_32 class_1462e6510
#define s_140fa9bf0_32 class_1462e6510
#define s_140faa580_0 class_1462e6510

struct s_140321750_0;
struct s_140321750_0;
struct s_140321750_0;
struct s_140321750_0;
struct s_140321750_0;
struct s_140321750_0;
struct s_140321750_0;
struct s_1400016d0_33;
#define s_140faa580_0 class_1462e6510
struct class_1462e6510;
struct s_140321750_0;
struct s_140e3f740_33;

extern uint32_t g_149dc5cbc;

int8_t sub_140fa98f0(struct s_140fa98f0_0 *a1, uint128_t a2);
int8_t sub_140fa9a20(struct s_140fa9a20_0 *a1);
uint64_t sub_140fa9ab0(struct s_140fa9ab0_0 *a1, float a2);
int8_t sub_140fa9b50(void *a1, void *a2, uint16_t a3);
int32_t sub_140fa9bf0(struct s_140fa9bf0_0 *a1);
void sub_140fa9dd0(struct s_140fa9dd0_0 *a1, uint128_t a2, float a3);
int32_t sub_140faa0e0(struct s_140faa0e0_0 *a1);
int8_t sub_140faa470(struct s_140faa470_0 *a1);
int8_t sub_140faa4d0(struct s_140faa4d0_0 *a1);
int32_t sub_140faa560(uint32_t a1);
float sub_140faa580(struct s_140faa580_0 *a1);
int8_t sub_140faa5c0(struct s_140faa5c0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4, uint8_t a5);
int8_t sub_140faa670(struct s_142d02950_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
