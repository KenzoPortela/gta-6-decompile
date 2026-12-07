#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_14432c490_32 s_140001440_34
#define s_14432c550_35 s_1401b62c0_32
#define s_14432c550_36 s_140001440_34
#define s_14432c6f0_35 s_1401b62c0_32
#define s_14432c6f0_36 s_140001440_34
#define s_14432c6f0_37 s_142a549d0_0
#define s_14432c8d0_34 s_1400535c0_34
#define s_14432c8d0_35 s_140073030_34
#define s_14432c8d0_36 s_140001550_33
#define s_14432cad0_0 s_14432ca70_0
#define s_14432ca70_32 s_1400019e0_34
#define s_14432cad0_32 s_140004ce0_1
#define s_14432cad0_33 s_140001440_32
#define s_14432cad0_36 s_140609a20_1
#define s_14432cad0_37 s_140242ce0_33
#define s_14432cad0_38 s_141ffca00_0
#define s_14432ce00_0 s_14432cda0_0
#define s_14432cda0_32 s_1400019e0_34
#define s_14432ce00_32 s_140002320_36

#define FD_SLOTS_class_1465c4e80 FD_SLOTS_class_14647ba30
struct class_1465c4e80_vtbl { FD_SLOTS_class_1465c4e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4e80_vtbl) == 88, "");
#define FD_FIELDS_class_1465c4e80 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_1465c4e80 { union { struct class_1465c4e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4e80 
#ifdef __cplusplus
int32_t vf6(); int8_t vf5(); struct class_1465c4e80 * ctor(uint64_t a2, uint64_t a3); struct class_1465c4e80 * vf3(uint32_t a2); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4e80) == 48, "");
struct s_14432c490_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c490_0) == 48, "");
struct s_14432c550_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c550_0) == 48, "");
struct s_14432c550_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c550_32) == 24, "");
struct s_14432c550_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c550_33) == 40, "");
struct s_14432c550_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c550_34) == 48, "");
struct s_14432c550_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c550_37) == 64, "");
struct s_14432c6f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c6f0_0) == 32, "");
struct s_14432c6f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c6f0_32) == 24, "");
struct s_14432c6f0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c6f0_33) == 40, "");
struct s_14432c6f0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c6f0_34) == 48, "");
struct s_14432c8d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c8d0_32) == 40, "");
struct s_14432c8d0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432c8d0_33) == 48, "");
struct s_14432ca70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432ca70_0) == 48, "");
struct s_14432cad0_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[16];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432cad0_34) == 80, "");
struct s_14432cad0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[38];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432cad0_35) == 82, "");
struct s_14432cda0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432cda0_0) == 32, "");
struct s_14432ce00_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432ce00_33) == 34, "");
#define s_14432c430_0 class_1465c4e80
#define s_14432c8d0_0 class_1465c4e80
#define s_14432c1b0_32 class_146628a10
#define s_14432c300_32 class_146628a10

struct class_14659e650;
struct class_1465c4e80;
struct s_14432c490_0;
struct s_14432c550_0;
struct s_14432c6f0_0;
struct s_14432ca70_0;
struct s_14432ca70_0;
struct s_14432cda0_0;
struct s_14432cda0_0;

extern const uint8_t g_1465c4e80[];
extern uint64_t g_146cbd858;

struct class_1465c4e80 *class_1465c4f30__vf1_off1(uint64_t a1, uint64_t a2);
int8_t class_1465c4f30__vf5_off1(uint64_t a1, uint32_t a2);
void *class_1465c4f30__vf6_off1(uint64_t a1, void *a2);
struct class_14659e650 *class_1465c4f30__vf8_off1(void);
int8_t class_1465c4e80__vf0(uint64_t a1, uint32_t a2);
void *class_1465c4e80__vf1(uint64_t a1, void *a2);
int32_t sub_14432c430(struct class_1465c4e80 *a1);
void sub_14432c490(struct s_14432c490_0 *a1);
void sub_14432c550(struct s_14432c550_0 *a1);
void sub_14432c6f0(struct s_14432c6f0_0 *a1);
void sub_14432c8d0(struct class_1465c4e80 *a1);
struct s_14432ca70_0 *sub_14432ca70(struct s_14432ca70_0 *a1, struct class_1465c4e80 *a2, void *a3, void *a4, uint64_t a5);
void sub_14432cad0(struct s_14432cad0_0 *a1);
struct s_14432cda0_0 *sub_14432cda0(struct s_14432cda0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5);
void sub_14432ce00(struct s_14432ce00_0 *a1);

#ifdef __cplusplus
}
#endif
