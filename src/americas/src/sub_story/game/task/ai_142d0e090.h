#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d0e090_32 s_140003fc0_36
#define s_142d0e090_33 s_140003fc0_36
#define s_142d0e090_34 s_140003fc0_36
#define s_142d0e090_35 s_140003fc0_36
#define s_142d0e090_36 s_140003fc0_36
#define s_142d0e090_37 s_140003fc0_36
#define s_142d0e230_32 s_140003fc0_36
#define s_142d0e230_33 s_140003fc0_36
#define s_142d0e230_34 s_140003fc0_36
#define s_142d0e390_0 s_1421c7200_259
#define s_142d0e880_33 s_1400019e0_34
#define s_142d0ebb0_0 s_142d0ea10_0
#define s_142d0f010_0 s_142d0ea10_0
#define s_142d0ea10_1 s_1400155c0_1
#define s_142d0f170_0 s_1400262f0_0

struct s_142d0e090_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0e090_0) == 80, "");
struct s_142d0e230_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0e230_0) == 80, "");
struct s_142d0e310_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0e310_0) == 72, "");
struct s_142d0e430_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0e430_0) == 68, "");
struct s_142d0e430_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0e430_33) == 16, "");
struct s_142d0ea10_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[3];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d0ea10_0) == 72, "");
#define s_142d0e430_32 class_146628a10
#define s_142d0e880_32 class_146628a10
#define s_142d0ebb0_32 class_146628a10

struct s_142d0e090_0;
struct s_142d0e230_0;
struct s_142d0e310_0;
struct s_1421c7200_259;
struct s_142d0e430_0;
struct s_142d0ea10_0;
struct s_1400155c0_1;
struct s_142d0ea10_0;
struct s_142d0ea10_0;
struct s_1400262f0_0;

extern uint64_t g_147c30a20;
extern uint64_t g_1498f6ad8;

struct s_142d0e090_0 *sub_142d0e090(struct s_142d0e090_0 *a1, void *a2);
void sub_142d0e230(struct s_142d0e230_0 *a1);
void sub_142d0e2d0(void);
void sub_142d0e310(struct s_142d0e310_0 *a1, void *a2);
void sub_142d0e390(struct s_142d0e390_0 *a1);
void sub_142d0e3d0(void);
void sub_142d0e430(struct s_142d0e430_0 *a1);
int32_t sub_142d0e880(struct s_142d0ea10_0 *a1, void *a2);
int8_t sub_142d0ea00(void);
void sub_142d0ea10(struct s_142d0ea10_0 *a1, struct s_142d0ea10_1 *a2, void *a3);
uint64_t sub_142d0ebb0(struct s_142d0ebb0_0 *a1, uint32_t a2);
void sub_142d0f010(struct s_142d0f010_0 *a1, uint32_t a2, void *a3);
void sub_142d0f170(struct s_142d0f170_0 *a1);

#ifdef __cplusplus
}
#endif
