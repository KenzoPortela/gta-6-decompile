#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e7c3c0_32 s_1401cd480_32
#define s_140e7ca00_32 s_1401cd480_32
#define s_140e7caf0_32 s_1401cd480_32
#define s_140e7cb50_33 s_1401cd480_32
#define s_140e7cc00_33 s_1401cd480_32
#define s_140e7cfc0_32 s_1401cd480_32
#define s_140e7d1b0_32 s_1401cd480_32
#define s_140e7d2d0_32 s_1401cd480_32
#define s_140e7bf40_0 s_140e7be90_0
#define s_140e7c5a0_0 s_140e7be90_0
#define s_140e7c7d0_2 s_140e7be90_0
#define s_140e7bf40_32 s_140001440_32
#define s_140e7bf40_33 s_140c812f0_34
#define s_140e7bfb0_0 s_14021f2c0_36
#define s_140e7bfe0_1 s_140c87490_33
#define s_140e7c090_32 s_140001440_32
#define s_140e7c090_33 s_140188910_0
#define s_140e7c130_33 s_140014c60_34
#define s_140e7c130_34 s_140001440_32
#define s_140e7c1b0_32 s_140001440_32
#define s_140e7c280_0 s_14021f2c0_36
#define s_140e7d440_0 s_140e7c280_0
#define s_140e7c4f0_32 s_140001440_32
#define s_140e7c5a0_32 s_140ce1150_56
#define s_140e7c5a0_33 s_140c812f0_34
#define s_140e7c770_0 s_1401ad260_0
#define s_140e7c7a0_0 s_14019a7d0_32
#define s_140e7c7d0_32 s_140001440_32
#define s_140e7c7d0_33 s_140d0c3d0_34
#define s_140e7c7d0_34 s_140001440_32
#define s_140e7c9b0_0 s_140082520_32
#define s_140e7c9b0_32 s_140002320_36
#define s_140e7ca20_1 s_140007210_32
#define s_140e7cad0_32 s_1407d4710_34
#define s_140e7cdc0_0 s_1405c60e0_32
#define s_140e7cdc0_32 s_140001440_34
#define s_140e7cfc0_34 s_14022c3e0_34
#define s_140e7d0c0_33 s_14022c3e0_34
#define s_140e7d1b0_0 s_140001440_32
#define s_140e7d1b0_35 s_140026960_0
#define s_140e7d4a0_0 s_140082520_32
#define s_140e7d4a0_32 s_140001440_34
#define s_140e7d4a0_34 s_140014c60_34
#define s_140e7d4a0_35 s_140001440_32
#define s_140e7d540_32 s_140001440_32
#define s_144fa06b0_0 s_1401013c0_1

struct s_140e7be90_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[65];
    uint8_t f0x71_8;
    uint8_t _pad_0x72[2];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[4];
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7be90_0) == 125, "");
struct s_140e7bf00_0 {
    uint8_t _pad_0x0[113];
    uint16_t f0x71_16;
    uint8_t _pad_0x73[1];
    uint64_t f0x74_64;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7bf00_0) == 125, "");
struct s_140e7c130_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[84];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c130_32) == 160, "");
struct s_140e7c130_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c130_35) == 72, "");
struct s_140e7c4f0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c4f0_33) == 72, "");
struct s_140e7c4f0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7c4f0_34) == 56, "");
struct s_140e7cad0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cad0_0) == 72, "");
struct s_140e7cc00_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7cc00_32) == 64, "");
struct s_140e7ccb0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[27];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ccb0_32) == 160, "");
struct s_140e7ccb0_33 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[22];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[168];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[10];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7ccb0_33) == 242, "");
struct s_140e7d0c0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d0c0_0) == 72, "");
struct s_140e7d0c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[174];
    uint16_t f0xea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d0c0_32) == 236, "");
struct s_140e7d1b0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d1b0_34) == 144, "");
struct s_140e7d460_0 {
    uint8_t _pad_0x0[112];
    uint16_t f0x70_16;
    uint8_t f0x72_8;
    uint8_t _pad_0x73[1];
    uint64_t f0x74_64;
    uint8_t f0x7c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d460_0) == 125, "");
struct s_140e7d4a0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d4a0_33) == 72, "");
struct s_140e7d540_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[208];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e7d540_0) == 220, "");
#define s_140e7bf40_34 class_146303640
#define s_140e7bfe0_0 class_146303640
#define s_140e7c070_0 class_146303640
#define s_140e7c090_0 class_146303640
#define s_140e7c1b0_34 class_146303640
#define s_140e7caf0_33 class_146303640
#define s_140e7cb50_32 class_146303640
#define s_140e7cc00_34 class_146303640
#define s_140e7cfc0_33 class_146303640
#define s_140e7d1b0_33 class_146303640
#define s_140e7d2d0_33 class_146303640
#define s_140e7c1b0_33 class_146528800
#define s_140e7c3c0_0 class_146528800
#define s_140e7c450_0 class_146528800
#define s_140e7ca00_0 class_146528800
#define s_140e7caf0_0 class_146528800
#define s_140e7cb50_1 class_146528800
#define s_140e7cc00_0 class_146528800
#define s_140e7cef0_0 class_146528800
#define s_140e7cfc0_1 class_146528800
#define s_140e7d1b0_1 class_146528800
#define s_140e7d2d0_0 class_146528800

struct s_140e7be90_0;
struct s_140e7bf00_0;
struct s_140e7be90_0;
struct s_14021f2c0_36;
#define s_140e7bfe0_0 class_146303640
struct class_146303640;
struct s_140c87490_33;
#define s_140e7c070_0 class_146303640
struct class_146303640;
#define s_140e7c090_0 class_146303640
struct class_146303640;
struct s_14021f2c0_36;
#define s_140e7c3c0_0 class_146528800
struct class_146528800;
#define s_140e7c450_0 class_146528800
struct class_146528800;
struct s_140e7be90_0;
struct s_1401ad260_0;
struct s_14019a7d0_32;
struct s_140e7be90_0;
struct s_140082520_32;
#define s_140e7ca00_0 class_146528800
struct class_146528800;
struct s_140007210_32;
struct s_140e7cad0_0;
#define s_140e7caf0_0 class_146528800
struct class_146528800;
#define s_140e7cb50_1 class_146528800
struct class_146528800;
#define s_140e7cc00_0 class_146528800
struct class_146528800;
struct s_1405c60e0_32;
#define s_140e7cef0_0 class_146528800
struct class_146528800;
#define s_140e7cfc0_1 class_146528800
struct class_146528800;
struct s_140e7d0c0_0;
struct s_140001440_32;
#define s_140e7d1b0_1 class_146528800
struct class_146528800;
#define s_140e7d2d0_0 class_146528800
struct class_146528800;
struct s_14021f2c0_36;
struct s_140e7d460_0;
struct s_140082520_32;
struct s_140e7d540_0;
struct s_1401013c0_1;
#define s_144fbdf60_0 class_146528800
struct class_146528800;

extern const uint8_t g_146758d6c[];
extern uint32_t g_149a630d8;
extern uint32_t g_149e43f00;

void sub_140e7be90(struct s_140e7be90_0 *a1, void *a2);
void sub_140e7bf00(struct s_140e7bf00_0 *a1);
void sub_140e7bf40(struct s_140e7bf40_0 *a1);
void sub_140e7bfb0(struct s_140e7bfb0_0 *a1, uint8_t a2);
int32_t sub_140e7bfe0(struct s_140e7bfe0_0 *a1, struct s_140e7bfe0_1 *a2);
int32_t sub_140e7c060(struct s_140e7c090_0 *a1);
int8_t sub_140e7c070(struct s_140e7c070_0 *a1, uint8_t a2);
int32_t sub_140e7c090(struct s_140e7c090_0 *a1);
int8_t sub_140e7c130(uint64_t a1);
void sub_140e7c1b0(struct s_140e7c280_0 *a1, void *a2, void *a3);
void sub_140e7c280(struct s_140e7c280_0 *a1, uint8_t a2);
void sub_140e7c2b0(struct s_144fbdf60_0 *a1, void *a2, void *a3);
int8_t sub_140e7c2f0(struct s_140e7c3c0_0 *a1, void *a2, uint128_t a3);
uint64_t sub_140e7c330(struct s_144fbdf60_0 *a1, void *a2, void *a3);
int8_t sub_140e7c3c0(struct s_140e7c3c0_0 *a1, uint8_t a2, float a3);
int8_t sub_140e7c450(struct s_140e7c450_0 *a1, void *a2);
int8_t sub_140e7c4f0(void *a1, void *a2);
void sub_140e7c5a0(struct s_140e7c5a0_0 *a1, void *a2);
void sub_140e7c770(struct s_140e7c770_0 *a1, uint8_t a2);
uint64_t sub_140e7c7a0(struct s_140e7c7a0_0 *a1, uint8_t a2);
__regs_t sub_140e7c7d0(uint64_t a1, uint64_t a2, struct s_140e7c7d0_2 *a3, void *a4);
uint64_t sub_140e7c9b0(struct s_140e7c9b0_0 *a1);
int8_t sub_140e7ca00(struct s_140e7ca00_0 *a1, uint8_t a2);
int32_t sub_140e7ca20(uint8_t a1, struct s_140e7ca20_1 *a2, uint8_t a3, uint8_t a4);
int8_t sub_140e7cad0(struct s_140e7cad0_0 *a1);
int8_t sub_140e7caf0(struct s_140e7caf0_0 *a1, uint8_t a2);
int8_t sub_140e7cb50(uint32_t a1, struct s_140e7cb50_1 *a2);
int8_t sub_140e7cc00(struct s_140e7cc00_0 *a1, uint8_t a2);
int8_t sub_140e7ccb0(void *a1, uint8_t a2, uint64_t a3);
uint64_t sub_140e7cd70(float a1, float a2, uint8_t a3);
void *sub_140e7cdc0(struct s_140e7cdc0_0 *a1, void *a2, uint8_t a3);
void sub_140e7cef0(struct s_140e7cef0_0 *a1, void *a2);
int32_t sub_140e7cfc0(void *a1, struct s_140e7cfc0_1 *a2, uint8_t a3, uint8_t a4);
int32_t sub_140e7d0c0(struct s_140e7d0c0_0 *a1, uint8_t a2, uint8_t a3);
int32_t sub_140e7d1b0(struct s_140e7d1b0_0 *a1, struct s_140e7d1b0_1 *a2, uint8_t a3);
uint64_t sub_140e7d2d0(struct s_140e7d2d0_0 *a1);
int8_t sub_140e7d340(void *a1, struct s_144fa06b0_0 *a2);
void sub_140e7d440(struct s_140e7d440_0 *a1);
uint64_t sub_140e7d460(struct s_140e7d460_0 *a1);
uint64_t sub_140e7d4a0(struct s_140e7d4a0_0 *a1);
int8_t sub_140e7d540(struct s_140e7d540_0 *a1, void *a2);
int8_t sub_140e7d5e0(float a1, void *a2);

#ifdef __cplusplus
}
#endif
