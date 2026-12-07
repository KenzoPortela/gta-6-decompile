#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c297a0_0 s_140096f50_37
#define s_144c29880_32 s_144c29800_32
#define s_144c2a430_32 s_144c29800_32
#define s_144c2a840_32 s_144c29800_32
#define s_144c2acc0_32 s_144c29800_32
#define s_144c2b300_32 s_144c29800_32
#define s_144c2b7c0_32 s_144c29800_32
#define s_144c2bb30_32 s_144c29800_32
#define s_144c2c130_32 s_144c29800_32
#define s_144c2c470_32 s_144c29800_32
#define s_144c2c5d0_0 s_144c29800_32
#define s_144c2c620_0 s_144c29800_32
#define s_144c2c980_0 s_144c29800_32
#define s_144c2cf20_0 s_144c29800_32
#define s_144c2a2e0_32 s_140001440_32
#define s_144c2a2e0_33 s_1403497a0_34
#define s_144c2a2e0_37 s_140006c10_32
#define s_144c2a2e0_38 s_140014250_35
#define s_144c2a2e0_42 s_140006c10_32
#define s_144c2a430_33 s_1400189b0_35
#define s_144c2acc0_33 s_1400189b0_35
#define s_144c2acc0_35 s_1400189b0_35
#define s_144c2acc0_36 s_1400189b0_35
#define s_144c2b050_0 s_144c2a690_0
#define s_144c2b7c0_33 s_1400189b0_35
#define s_144c2b7c0_35 s_1400189b0_35
#define s_144c2b7c0_36 s_1400189b0_35
#define s_144c2bb30_33 s_1400189b0_35
#define s_144c2bb30_35 s_1400189b0_35
#define s_144c2bb30_36 s_1400189b0_35
#define s_144c2bef0_0 s_144c2a690_0
#define s_144c2c130_33 s_1400189b0_35
#define s_144c2c130_35 s_1400189b0_35
#define s_144c2c130_36 s_1400189b0_35
#define s_144c2ced0_0 s_144c2cd30_0
#define s_144c2cf70_32 s_1400189b0_35
#define s_14016dc90_0 s_140001140_32
#define s_14016dcf0_0 s_14016dc90_0
#define s_14016e250_0 s_14016dc90_0
#define s_1443701d0_0 s_14016dc90_0

#define FD_SLOTS_class_14670acf0 FD_SLOTS_class_1463cd890
struct class_14670acf0_vtbl { FD_SLOTS_class_14670acf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670acf0_vtbl) == 392, "");
#define FD_FIELDS_class_14670acf0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_14670acf0 { union { struct class_14670acf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670acf0 
#ifdef __cplusplus
struct class_14670acf0 * ctor(uint64_t a2); struct class_14670acf0 * deleting_dtor(uint32_t a2); uint64_t sub_144c2a2e0(); uint64_t vf44(); void dtor(); void sub_144c29880(); void sub_144c2a430(struct s_140001140_32 *a2); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670acf0) == 160, "");
struct s_144c29800_32 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[72];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[20];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[20];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t f0x10c_8;
    uint8_t _pad_0x10d[27];
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[4];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[6];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c29800_32) == 340, "");
struct s_144c2a2e0_34 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_34) == 88, "");
struct s_144c2a2e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_35) == 292, "");
struct s_144c2a2e0_36 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_36) == 1816, "");
struct s_144c2a2e0_39 {
    uint8_t _pad_0x0[576];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_39) == 584, "");
struct s_144c2a2e0_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_40) == 292, "");
struct s_144c2a2e0_41 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a2e0_41) == 1816, "");
struct s_144c2a660_0 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a660_0) == 116, "");
struct s_144c2a690_0 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[20];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2a690_0) == 148, "");
struct s_144c2acc0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2acc0_34) == 32, "");
struct s_144c2b7c0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2b7c0_34) == 32, "");
struct s_144c2bb30_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2bb30_34) == 32, "");
struct s_144c2c130_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2c130_34) == 32, "");
struct s_144c2cd30_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint32_t f0x120_32;
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c2cd30_0) == 296, "");
#define s_144c29800_0 class_146707380
#define s_144c29880_0 class_14670acf0
#define s_144c2a2e0_0 class_14670acf0
#define s_144c2a430_0 class_14670acf0
#define s_144c2a840_0 class_14670acf0
#define s_144c2acc0_0 class_14670acf0
#define s_144c2b300_0 class_14670acf0
#define s_144c2b7c0_0 class_14670acf0
#define s_144c2bb30_0 class_14670acf0
#define s_144c2c130_0 class_14670acf0
#define s_144c2c470_0 class_14670acf0

struct class_14670acf0;
struct s_140001140_32;
struct s_140001140_32;
struct s_140001140_32;
struct s_140173450_0;
struct s_140001140_32;
struct s_140096f50_37;
struct s_144c2a660_0;
struct s_144c2a690_0;
struct s_144c2a690_0;
struct s_144c2a690_0;
struct s_144c29800_32;
struct s_144c29800_32;
struct s_144c29800_32;
struct s_144c2cd30_0;
struct s_144c2cd30_0;
struct s_144c29800_32;

extern const uint8_t g_14670acf0[];
extern const uint8_t g_146719d78[];

uint64_t sub_144c29570(uint64_t a1);
struct class_14670acf0 *sub_144c295a0(uint64_t a1, void *a2);
void sub_144c297a0(struct s_144c297a0_0 *a1);
uint64_t sub_144c29800(struct class_14670acf0 *a1, uint64_t a2);
void sub_144c29820(struct class_14670acf0 *a1);
int8_t sub_144c2a660(struct s_144c2a660_0 *a1);
void sub_144c2a690(struct s_144c2a690_0 *a1, void *a2);
void sub_144c2a840(struct class_14670acf0 *a1, void *a2);
void *sub_144c2acc0(struct class_14670acf0 *a1, struct s_14016dcf0_0 *a2, void *a3, void *a4);
void sub_144c2b050(struct s_144c2b050_0 *a1, void *a2);
void sub_144c2b300(struct class_14670acf0 *a1, void *a2);
void *sub_144c2b7c0(struct class_14670acf0 *a1, struct s_14016dc90_0 *a2, void *a3, void *a4);
uint64_t sub_144c2bb30(struct class_14670acf0 *a1, struct s_1443701d0_0 *a2);
void sub_144c2bef0(struct s_144c2bef0_0 *a1, void *a2);
void *sub_144c2c130(struct class_14670acf0 *a1, struct s_14016e250_0 *a2, void *a3, void *a4);
void sub_144c2c470(struct class_14670acf0 *a1, struct s_140173450_0 *a2);
void sub_144c2c5c0(void *a1, uint32_t a2);
int8_t sub_144c2c5d0(struct s_144c2c5d0_0 *a1);
void sub_144c2c620(struct s_144c2c620_0 *a1, void *a2);
void sub_144c2c980(struct s_144c2c980_0 *a1, void *a2);
void sub_144c2cd30(struct s_144c2cd30_0 *a1, void *a2);
int8_t sub_144c2ced0(struct s_144c2ced0_0 *a1);
int8_t sub_144c2cf20(struct s_144c2cf20_0 *a1);

#ifdef __cplusplus
}
#endif
