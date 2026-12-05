#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14059e840_3 s_1400016d0_33
#define s_14059eb10_1 s_1400016d0_33
#define s_14059ed10_0 s_1400016d0_33
#define s_14059ed50_1 s_1400016d0_33
#define s_14059edb0_0 s_1400016d0_33
#define s_14059ee00_0 s_1400016d0_33
#define s_14059eec0_0 s_1400016d0_33
#define s_14059e840_33 s_140085660_33
#define s_14059e9c0_32 s_140003730_35
#define s_14059e9c0_33 s_140057970_32
#define s_14059eb10_33 s_14005bce0_43
#define s_14059eba0_0 s_140007b80_0
#define s_14059ec00_1 s_14003d350_38
#define s_14059ed10_32 s_14059e840_32
#define s_14059ed50_32 s_1404506e0_33
#define s_14059ed50_33 s_140141810_42
#define s_14059ef80_32 s_140007340_32
#define s_14059efa0_0 s_1400699b0_34
#define s_14059f130_0 s_14004d3c0_1
#define s_14059f230_0 s_14059f130_0
#define s_14059f250_0 s_1401af4e0_32
#define s_14059f250_32 s_140005a50_0
#define s_14059f250_33 s_140005030_32
#define s_143d9a3c0_0 s_140026270_2
#define s_14530f130_1 s_1400016d0_33

struct s_14059e840_32 {
    uint8_t _pad_0x0[632];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[20];
    uint8_t f0x290_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059e840_32) == 657, "");
struct s_14059e9c0_0 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint16_t f0x1c8_16;
    uint8_t _pad_0x1ca[14];
    uint64_t f0x1d8_64;
    uint16_t f0x1e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059e9c0_0) == 482, "");
struct s_14059eb10_0 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059eb10_0) == 306, "");
struct s_14059ec00_3 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[100];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ec00_3) == 152, "");
struct s_14059ec00_32 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ec00_32) == 722, "");
struct s_14059edb0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[67];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059edb0_32) == 444, "");
struct s_14059ee50_0 {
    uint8_t _pad_0x0[600];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[28];
    uint32_t f0x278_32;
    uint8_t _pad_0x27c[44];
    uint8_t f0x2a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059ee50_0) == 681, "");
struct s_14059efa0_1 {
    uint8_t _pad_0x0[4300];
    uint32_t f0x10cc_32;
    uint8_t _pad_0x10d0[4];
    uint32_t f0x10d4_32;
    uint32_t f0x10d8_32;
    uint8_t _pad_0x10dc[4];
    uint32_t f0x10e0_32;
    uint8_t _pad_0x10e4[4];
    uint32_t f0x10e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059efa0_1) == 4332, "");
struct s_14059f250_1 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059f250_1) == 82, "");
#define s_14059eb10_32 class_1463e5de0

struct s_1400016d0_33;
struct s_14059e9c0_0;
struct s_14059eb10_0;
struct s_1400016d0_33;
struct s_140007b80_0;
struct s_14003d350_38;
struct s_14059ec00_3;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14059ee50_0;
struct s_1400016d0_33;
struct s_1400699b0_34;
struct s_14059efa0_1;
struct s_14004d3c0_1;
struct s_14004d3c0_1;
struct s_1401af4e0_32;
struct s_14059f250_1;
struct s_140026270_2;
struct s_1400016d0_33;

extern const uint8_t g_1463b6ba8[];
extern const uint8_t g_1467548b4[];
extern v128_t g_14ab45dd0;

void *sub_14059e840(struct s_14530f130_1 *a1, struct s_14059ec00_1 *a2, uint64_t a3, struct s_14059e840_3 *a4, uint64_t a5, uint64_t a6);
int8_t sub_14059e9a0(uint32_t a1, uint8_t a2, uint8_t a3);
void sub_14059e9c0(struct s_14059e9c0_0 *a1, struct s_14059eb10_1 *a2, void *a3);
void *sub_14059eb10(struct s_14059eb10_0 *a1, struct s_14059eb10_1 *a2);
void *sub_14059eba0(struct s_14059eba0_0 *a1, uint16_t a2, uint64_t a3);
uint64_t sub_14059ec00(void *a1, struct s_14059ec00_1 *a2, uint64_t a3, struct s_14059ec00_3 *a4);
void sub_14059ed00(struct s_143d9a3c0_0 *a1, uint32_t a2);
int32_t sub_14059ed10(struct s_14059ed10_0 *a1);
void sub_14059ed50(void *a1, struct s_14059ed50_1 *a2);
int8_t sub_14059edb0(struct s_14059edb0_0 *a1);
int32_t sub_14059ee00(struct s_14059ee00_0 *a1);
int8_t sub_14059ee50(struct s_14059ee50_0 *a1);
void sub_14059ee70(void *a1, uint32_t a2);
void *sub_14059ee90(uint32_t a1, uint32_t a2, ...);
int32_t sub_14059eec0(struct s_14059eec0_0 *a1, uint8_t a2);
int8_t sub_14059ef80(uint32_t a1);
uint64_t sub_14059efa0(struct s_14059efa0_0 *a1, struct s_14059efa0_1 *a2);
int32_t sub_14059f120(uint32_t a1, uint32_t a2);
__regs_t sub_14059f130(struct s_14059f130_0 *a1);
int32_t sub_14059f230(struct s_14059f230_0 *a1);
uint64_t sub_14059f250(struct s_14059f250_0 *a1, struct s_14059f250_1 *a2);

#ifdef __cplusplus
}
#endif
