#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ea0600_32 s_14253cb80_2
#define s_143ea0660_32 s_14253ccb0_3
#define s_143ea00e0_32 s_140007b80_0
#define s_143ea01d0_0 s_140051d40_34
#define s_143ea01d0_1 s_140a25a10_0
#define s_143ea0360_0 s_140007b80_0
#define s_143ea0360_32 s_140001440_32
#define s_143ea0360_33 s_140007340_32
#define s_143ea03d0_33 s_14000b830_32
#define s_143ea03d0_34 s_14018f980_34
#define s_143ea04c0_32 s_140003730_35
#define s_143ea04f0_0 s_140007b80_0
#define s_143ea04f0_32 s_140001440_32
#define s_143ea04f0_33 s_140007340_32
#define s_143ea0540_32 s_140001440_34
#define s_143ea05e0_32 s_1400262f0_0
#define s_140369730_0 s_1401807d0_0
#define s_143e9ff10_0 s_14001b8c0_0
#define s_143e9ff10_1 s_14001b8c0_0

struct s_143ea03d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ea03d0_32) == 160, "");

struct s_1401807d0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_140051d40_34;
struct s_140a25a10_0;
struct s_140007b80_0;
struct s_140007b80_0;

int8_t sub_143ea0030(void *a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9);
int8_t sub_143ea00e0(void *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8);
int32_t sub_143ea01d0(struct s_143ea01d0_0 *a1, struct s_143ea01d0_1 *a2);
int32_t sub_143ea0220(uint32_t a1, void *a2, void *a3);
int32_t sub_143ea0270(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_143ea02f0(void *a1, uint32_t a2);
int8_t sub_143ea0360(struct s_143ea0360_0 *a1);
int8_t sub_143ea03b0(void);
int32_t sub_143ea03c0(struct s_140369730_0 *a1);
int32_t sub_143ea03d0(void *a1, uint32_t a2);
int32_t sub_143ea04c0(uint32_t a1);
int8_t sub_143ea04f0(struct s_143ea04f0_0 *a1);
int8_t sub_143ea0540(uint32_t a1);
int32_t sub_143ea05a0(uint32_t a1, uint8_t a2);
int8_t sub_143ea05e0(uint32_t a1);
int32_t sub_143ea0600(uint64_t a1, uint8_t a2);
int32_t sub_143ea0660(void *a1, uint128_t a2, uint8_t a3);
int8_t sub_143ea06c0(struct s_143e9ff10_0 *a1, struct s_143e9ff10_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
