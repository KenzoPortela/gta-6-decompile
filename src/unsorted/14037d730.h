#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14037d730_1 s_1400016d0_33
#define s_14037d920_1 s_1400016d0_33
#define s_14037d730_0 s_140086070_2
#define s_14037d8d0_0 s_140086070_2
#define s_14037daf0_0 s_140128cb0_0
#define s_14037d730_32 s_1400019e0_34
#define s_14037d730_35 s_140007210_32
#define s_14037d730_36 s_14002dec0_36
#define s_14037d730_37 s_140003730_35
#define s_14037d9c0_32 s_140002320_36
#define s_14037daf0_1 s_140081150_35
#define s_144ef60c0_0 s_1400016d0_33

struct s_14037d730_34 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d730_34) == 48, "");
struct s_14037d880_32 {
    uint8_t _pad_0x0[2132];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d880_32) == 2144, "");
struct s_14037d980_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[12];
            uint32_t f0x44_32;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[3];
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad1_0x18[24];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d980_0) == 80, "");
struct s_14037d9c0_0 {
    uint8_t _pad_0x0[764];
    uint8_t f0x2fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037d9c0_0) == 765, "");
struct s_14037db60_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[130];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14037db60_32) == 156, "");
#define s_14037d730_33 class_1463e5de0

struct s_140086070_2;
struct s_1400016d0_33;
struct s_140086070_2;
struct s_1400016d0_33;
struct s_14037d980_0;
struct s_14037d9c0_0;
struct s_140128cb0_0;
struct s_140081150_35;
struct s_1400016d0_33;

extern uint32_t g_1492a7fb8;
extern uint64_t g_1492e32d8;

int32_t sub_14037d730(struct s_14037d730_0 *a1, struct s_14037d730_1 *a2, int32_t a3);
void *sub_14037d870(void *a1);
uint64_t sub_14037d880(uint64_t a1);
void *sub_14037d8b0(uint32_t a1, uint64_t a2);
int32_t sub_14037d8d0(struct s_14037d8d0_0 *a1);
void *sub_14037d920(void *a1, struct s_14037d920_1 *a2);
struct s_14037d980_0 *sub_14037d980(struct s_14037d980_0 *a1);
void *sub_14037d9c0(struct s_14037d9c0_0 *a1);
int8_t sub_14037da00(struct s_144ef60c0_0 *a1, void *a2, void *a3);
float sub_14037daf0(struct s_14037daf0_0 *a1, struct s_14037daf0_1 *a2);
uint128_t sub_14037db10(uint128_t a1, uint128_t a2, float a3);
void *sub_14037db60(uint32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
