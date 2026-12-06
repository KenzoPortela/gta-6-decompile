#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1c260_35 s_1400016d0_33
#define s_140b1c260_38 s_1400519f0_0
#define s_140b1c260_2 s_1400b2bd0_32
#define s_140b1c260_33 s_1400b2bd0_32
#define s_140b1c620_32 s_1400b2bd0_32
#define s_140b1c660_32 s_1400b2bd0_32
#define s_140b1c260_34 s_1400b2cf0_1
#define s_140b1c620_33 s_1400b2cf0_1
#define s_140b1c7f0_0 s_1400b2cf0_1
#define s_140b1c620_34 s_1400b2cf0_34
#define s_140b1c7f0_32 s_1400b2cf0_34
#define s_140b1c260_32 s_1400b3550_1
#define s_140b1c620_0 s_1400b3550_1
#define s_140b1c660_1 s_1400b3550_1
#define s_140b1c260_36 s_14048b700_44
#define s_140b1c260_37 s_1405cb8f0_32
#define s_140b1c660_33 s_1408dbc70_35
#define s_140b1c660_34 s_14025f410_34
#define s_140b1c660_36 s_140003c30_33
#define s_1400b2e40_0 s_1400016d0_33

struct s_140b1c260_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
    uint8_t f0x73_8;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[244];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[8];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[4];
    uint32_t f0x19c_32;
    uint8_t _pad_0x1a0[36];
    uint32_t f0x1c4_32;
    uint8_t f0x1c8_8;
    uint8_t f0x1c9_8;
    uint8_t f0x1ca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1c260_0) == 459, "");
struct s_140b1c660_35 {
    uint8_t _pad_0x0[7784];
    uint64_t f0x1e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1c660_35) == 7792, "");
struct s_140b1c850_0 {
    uint8_t _pad_0x0[33];
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[69];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1c850_0) == 108, "");
#define s_140b1c260_1 class_1462e6510
#define s_140b1c660_0 class_1462e6510

struct s_1400016d0_33;
struct s_140b1c260_0;
#define s_140b1c260_1 class_1462e6510
struct class_1462e6510;
struct s_1400b2bd0_32;
struct s_1400b3550_1;
#define s_140b1c660_0 class_1462e6510
struct class_1462e6510;
struct s_1400b3550_1;
struct s_1400b2cf0_1;
struct s_140b1c850_0;

extern uint32_t g_14909955c;
extern uint8_t g_149e42252;

uint64_t sub_140b1c260(struct s_140b1c260_0 *a1, struct s_140b1c260_1 *a2, struct s_140b1c260_2 *a3, uint64_t a4, uint8_t a5);
void *sub_140b1c590(struct s_1400b2e40_0 *a1, int32_t a2);
int8_t sub_140b1c5d0(void *a1, uint32_t a2, void *a3);
float sub_140b1c620(struct s_140b1c620_0 *a1);
int32_t sub_140b1c660(struct s_140b1c660_0 *a1, struct s_140b1c660_1 *a2);
int8_t sub_140b1c7f0(struct s_140b1c7f0_0 *a1);
int8_t sub_140b1c810(uint32_t a1, void *a2);
int8_t sub_140b1c850(struct s_140b1c850_0 *a1);

#ifdef __cplusplus
}
#endif
