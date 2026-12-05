#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e782a0_0 s_1400016d0_33
#define s_140e77600_1 s_140003ab0_36
#define s_140e77600_32 s_14004cb50_0
#define s_140e77600_33 s_1400b87a0_0
#define s_140e77600_34 s_1400095e0_32
#define s_140e777a0_0 s_140006c10_32
#define s_140e77800_0 s_140003c30_33
#define s_140e778e0_32 s_1400019e0_34
#define s_140e77c50_0 s_140e77940_0
#define s_140e77fd0_0 s_140e77940_0
#define s_140e78810_0 s_140e77940_0
#define s_140e77940_34 s_14004cb50_0
#define s_140e77940_35 s_140081150_36
#define s_140e77940_36 s_14096f870_33
#define s_140e77b70_1 s_14001cf20_0
#define s_140e77fd0_33 s_14004cb50_0
#define s_140e77fd0_34 s_14096f870_33
#define s_140e78080_3 s_1402969b0_46
#define s_140e782a0_1 s_140641df0_0
#define s_140e782a0_2 s_14001cf20_0
#define s_140e78810_32 s_140052c00_37
#define s_140b74770_0 s_1400016d0_33

struct s_140e77940_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[12];
            union { uint32_t f0x58_32; float f0x58_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e77940_0) == 92, "");
struct s_140e782a0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[176];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint8_t f0xdc_8;
    uint8_t f0xdd_8;
    uint8_t _pad_0xde[2];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e782a0_3) == 228, "");
#define s_140e782a0_32 class_146208640
#define s_140e77600_0 class_1462e6510
#define s_140e778e0_1 class_1462e6510
#define s_140e77940_32 class_1462e6510
#define s_140e77b70_0 class_1462e6510
#define s_140e77fd0_32 class_1462e6510
#define s_140e78080_1 class_1462e6510
#define s_140e77940_33 class_1463e5de0

struct s_1400016d0_33;
#define s_140e77600_0 class_1462e6510
struct class_1462e6510;
struct s_140003ab0_36;
struct s_140006c10_32;
struct s_140003c30_33;
#define s_140e778e0_1 class_1462e6510
struct class_1462e6510;
struct s_140e77940_0;
#define s_140e77b70_0 class_1462e6510
struct class_1462e6510;
struct s_14001cf20_0;
struct s_140e77940_0;
struct s_140e77940_0;
#define s_140e78080_1 class_1462e6510
struct class_1462e6510;
struct s_1402969b0_46;
struct s_1400016d0_33;
struct s_140641df0_0;
struct s_14001cf20_0;
struct s_140e782a0_3;
struct s_140e77940_0;

extern uint64_t g_148fe1118;
extern uint32_t g_1491ad5ec;
extern uint32_t g_1491ad5f0;
extern uint32_t g_149e43fa4;

int8_t sub_140e77600(struct s_140e77600_0 *a1, struct s_140e77600_1 *a2);
void sub_140e777a0(struct s_140e777a0_0 *a1, struct s_140e778e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_140e77800(struct s_140e77800_0 *a1, struct s_140b74770_0 *a2);
int32_t sub_140e77840(void *a1);
int32_t sub_140e77880(void *a1, float a2);
void sub_140e778e0(void *a1, struct s_140e778e0_1 *a2);
void sub_140e77940(struct s_140e77940_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_140e77af0(struct s_140e77b70_0 *a1, struct s_140e77b70_1 *a2);
uint128_t sub_140e77b10(void *a1, void *a2);
int32_t sub_140e77b70(struct s_140e77b70_0 *a1, struct s_140e77b70_1 *a2, void *a3);
void sub_140e77c50(struct s_140e77c50_0 *a1);
void sub_140e77ef0(void *a1, struct s_140e77b70_0 *a2, struct s_140e77b70_1 *a3);
void sub_140e77f50(void *a1, struct s_140e77b70_0 *a2, struct s_140e77b70_1 *a3);
void *sub_140e77fd0(struct s_140e77fd0_0 *a1);
void sub_140e78080(void *a1, struct s_140e78080_1 *a2, int32_t a3, struct s_140e78080_3 *a4);
void sub_140e782a0(struct s_140e782a0_0 *a1, struct s_140e782a0_1 *a2, struct s_140e782a0_2 *a3, struct s_140e782a0_3 *a4);
float sub_140e78660(void *a1);
float sub_140e78690(void *a1);
float sub_140e786c0(void *a1);
float sub_140e78710(uint128_t a1);
float sub_140e78720(void *a1);
uint128_t sub_140e78780(void *a1, void *a2, void *a3, float a4);
uint64_t sub_140e78810(struct s_140e78810_0 *a1, struct s_140b74770_0 *a2, void *a3);

#ifdef __cplusplus
}
#endif
