#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422a55e0_0 s_14050c330_0
#define s_1422a5a40_0 s_14050c330_0
#define s_1422a53b0_0 s_14052fd40_0
#define s_1422a5940_0 s_14052fd40_0
#define s_1422a5170_32 s_140001550_33
#define s_1422a5360_0 s_1422a52f0_0
#define s_1422a53a0_0 s_1422a52f0_0
#define s_1422a55e0_32 s_1400947e0_0
#define s_1422a5a40_16 s_140669e30_32
#define s_1405915b0_0 s_14052fd40_0
#define s_140d1a020_0 s_14052fd40_0

struct s_1422a52f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[24];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t f0x38_8;
            uint8_t _pad_0x39[1];
            uint8_t f0x3a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint16_t f0x38_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a52f0_0) == 59, "");
struct s_1422a53b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a53b0_32) == 68, "");
#define s_1422a59e0_0 class_1461a23b0
#define s_1422a59f0_0 class_1461a45f0

struct class_1461a45f0;
struct class_14630f060;
struct class_14658ff50;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_14052fd40_0;
struct s_1422a52f0_0;
struct s_1422a52f0_0;
struct s_14052fd40_0;
struct s_140669e30_32;

extern uint32_t g_1468566d8;

int8_t class_1461a45f0__vf3(uint64_t a1, void *a2);
void *class_1461a45f0__vf4(uint64_t a1, void *a2);
void *sub_1422a4db0(uint64_t a1, void *a2);
int32_t sub_1422a4dd0(void);
double sub_1422a5160(uint64_t a1, void *a2);
void sub_1422a52c0(struct s_14052fd40_0 *a1, struct s_140d1a020_0 *a2, uint64_t a3);
int32_t sub_1422a52f0(struct class_14658ff50 *a1, float a2);
int32_t sub_1422a5360(struct s_1422a5360_0 *a1, float a2);
void sub_1422a53a0(struct s_1422a53a0_0 *a1);
void sub_1422a53b0(struct class_14658ff50 *a1);
int8_t sub_1422a5940(struct s_1422a5940_0 *a1, uint32_t a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9);
struct s_1422a5a40_16 *sub_1422a5a40(struct class_1461a45f0 *a1);
void sub_1422a5a90(void *a1);

#ifdef __cplusplus
}
#endif
