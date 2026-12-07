#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14037c890.h"
#define s_1423d0c70_33 s_1400016d0_33
#define s_1423d1a90_1 s_1423d0c70_2
#define s_1423d0c70_3 s_140040480_32
#define s_1423d0c70_34 s_140040120_33
#define s_1423d0e10_1 s_1400095e0_35
#define s_1423d0ea0_1 s_1400095e0_35
#define s_1423d0f30_32 s_140145b90_0
#define s_1423d0fc0_2 s_140040120_33
#define s_1423d0fc0_32 s_140145b90_0
#define s_1423d10e0_2 s_140040120_33
#define s_1423d10e0_32 s_140145b90_0
#define s_1423d11d0_32 s_140032130_34
#define s_1423d1220_0 s_14017f470_34
#define s_1423d1220_1 s_1405ef460_32
#define s_1423d1380_0 s_140eac580_39
#define s_1423d1470_0 s_140040480_32
#define s_1423d1490_0 s_140040480_32
#define s_1423d14c0_32 s_1400f9050_37
#define s_1423d1a90_32 s_140f5f2e0_32
#define s_1423d1a90_33 s_140001140_32
#define s_1428d0140_0 s_1428d0090_0

#define FD_SLOTS_class_14667f6f0 FD_SLOTS_class_14667f5b0
struct class_14667f6f0_vtbl { FD_SLOTS_class_14667f6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667f6f0_vtbl) == 80, "");
#define FD_FIELDS_class_14667f6f0 FD_FIELDS_class_14667f5b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_14667f6f0 { union { struct class_14667f6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667f6f0 
#ifdef __cplusplus
int32_t vf2(); int32_t vf7(uint64_t a2, uint32_t a3, uint64_t a4); struct class_14667f6f0 * ctor(void *a2); struct class_14667f6f0 * ctor_2(struct class_14667f6f0 *a2); struct class_14667f6f0 * ctor_3(); struct class_14667f6f0 * deleting_dtor(uint32_t a2); struct class_14667f6f0 * vf8(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667f6f0) == 56, "");
struct s_1423d0c70_2 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[110];
    uint64_t f0x148_64;
    uint16_t f0x150_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d0c70_2) == 338, "");
struct s_1423d0c70_32 {
    uint8_t _pad_0x0[92];
    uint16_t f0x5c_16;
    uint8_t _pad_0x5e[33];
    uint8_t f0x7f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d0c70_32) == 128, "");
struct s_1423d0d80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d0d80_32) == 24, "");
struct s_1423d11d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d11d0_0) == 32, "");
struct s_1423d12c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d12c0_0) == 64, "");
struct s_1423d1310_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d1310_0) == 64, "");
struct s_1423d1310_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d1310_1) == 64, "");
struct s_1423d13b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d13b0_0) == 60, "");
struct s_1423d1400_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d1400_0) == 60, "");
struct s_1423d1400_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d1400_1) == 60, "");
struct s_1423d14c0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t _pad_0x46[2];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423d14c0_0) == 144, "");
#define s_1423d1a90_0 class_14655ce30

struct class_14655ce30;
struct class_14667f6f0;
struct s_1423d0c70_2;
struct s_140040480_32;
struct s_1400095e0_35;
struct s_1400095e0_35;
struct s_140040120_33;
struct s_140040120_33;
struct s_1423d11d0_0;
struct s_14017f470_34;
struct s_1405ef460_32;
struct s_1423d12c0_0;
struct s_1423d1310_0;
struct s_1423d1310_1;
struct s_140eac580_39;
struct s_1423d13b0_0;
struct s_1423d1400_0;
struct s_1423d1400_1;
struct s_140040480_32;
struct s_140040480_32;
struct s_1423d14c0_0;
struct s_1423d0c70_2;
struct s_1428d0090_0;

extern uint8_t g_14a024478[];
extern uint32_t g_14a024480;

void sub_1423d0c70(void *a1, int32_t a2, struct s_1423d0c70_2 *a3, struct s_1423d0c70_3 *a4, uint64_t a5, uint64_t a6);
int32_t sub_1423d0d60(void);
void sub_1423d0d80(void *a1, uint32_t a2);
uint64_t sub_1423d0e10(uint32_t a1, struct s_1423d0e10_1 *a2, uint32_t a3);
uint64_t sub_1423d0ea0(uint32_t a1, struct s_1423d0ea0_1 *a2, uint32_t a3);
uint64_t sub_1423d0f30(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7);
int32_t sub_1423d0fc0(void *a1, uint8_t a2, struct s_1423d0fc0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
int32_t sub_1423d10e0(void *a1, uint32_t a2, struct s_1423d10e0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint32_t a9);
uint64_t sub_1423d11d0(struct s_1423d11d0_0 *a1);
void sub_1423d1220(struct s_1423d1220_0 *a1, struct s_1423d1220_1 *a2);
void class_14667f6f0__vf1(struct class_14667f6f0 *self);
int32_t sub_1423d12c0(struct s_1423d12c0_0 *a1);
void sub_1423d1310(struct s_1423d1310_0 *a1, struct s_1423d1310_1 *a2);
void sub_1423d1380(struct s_1423d1380_0 *a1);
int32_t sub_1423d13b0(struct s_1423d13b0_0 *a1, uint64_t a2);
void sub_1423d1400(struct s_1423d1400_0 *a1, struct s_1423d1400_1 *a2);
void sub_1423d1470(struct s_1423d1470_0 *a1);
void sub_1423d1490(struct s_1423d1490_0 *a1);
struct s_1423d14c0_0 *sub_1423d14c0(struct s_1423d14c0_0 *a1, uint64_t a2, struct s_1428d0140_0 *a3, uint64_t a4, uint64_t a5);
void sub_1423d1a90(struct class_14655ce30 *a1, struct s_1423d1a90_1 *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
