#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431afb0_34 s_140212fd0_33
#define s_14431afb0_32 s_140214df0_32
#define s_14431ac60_33 s_142c3e400_36
#define s_14431afb0_33 s_143684fc0_1
#define s_14431abd0_16 s_1400535c0_34
#define s_14431aed0_0 s_14431ac60_0
#define s_14431afb0_0 s_14431ac60_0
#define s_14431b1a0_0 s_14431ac60_0
#define s_14431ac60_32 s_140001440_32
#define s_14431adb0_34 s_1400535c0_34
#define s_14431aed0_32 s_140001440_32
#define s_14431aed0_33 s_1400bf940_16
#define s_14431afb0_35 s_1400535c0_34
#define s_14431afb0_37 s_1400262f0_0
#define s_14431afb0_38 s_1400535c0_34
#define s_14431afb0_39 s_140004ce0_1
#define s_14431b1a0_33 s_1400262f0_0
#define s_140bdcb40_0 s_14016e410_0

#define FD_SLOTS_class_1465c5a00 FD_SLOTS_class_14647da00
struct class_1465c5a00_vtbl { FD_SLOTS_class_1465c5a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5a00_vtbl) == 104, "");
#define FD_FIELDS_class_1465c5a00 FD_FIELDS_class_14647da00 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_1465c5a00 { union { struct class_1465c5a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5a00 
#ifdef __cplusplus
struct class_1465c5a00 * ctor(struct class_1465c5d80 *a2, void *a3); struct class_1465c5a00 * vf3(uint32_t a2); struct s_1400535c0_34 * vf8(); uint64_t vf12(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5a00) == 64, "");
struct s_14431ac60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[24];
            uint32_t f0x30_32;
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431ac60_0) == 56, "");
struct s_14431ac60_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431ac60_34) == 32, "");
struct s_14431adb0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431adb0_0) == 112, "");
struct s_14431adb0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431adb0_32) == 138, "");
struct s_14431adb0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431adb0_33) == 16, "");
struct s_14431afb0_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431afb0_36) == 138, "");
struct s_14431b1a0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[16];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431b1a0_1) == 32, "");
struct s_14431b1a0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431b1a0_32) == 138, "");
#define s_14431a990_32 class_146628a10
#define s_14431ab00_32 class_146628a10

struct class_1465c5a00;
struct class_1465c5d80;
struct s_14016e410_0;
struct s_1400535c0_34;
struct s_14431ac60_0;
struct s_14431adb0_0;
struct s_14431ac60_0;
struct s_14431ac60_0;
struct s_14431ac60_0;
struct s_14431b1a0_1;

extern const uint8_t g_1465c5a00[];
extern uint32_t g_149aa28c8;
extern uint32_t g_149aa28cc;

int8_t class_1465c5d80__vf5(uint64_t a1, uint32_t a2);
void *class_1465c5d80__vf6(uint64_t a1, void *a2);
int8_t class_1465c5a00__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5a00__vf1(uint64_t a1, void *a2);
void *sub_14431ac20(struct s_140bdcb40_0 *a1);
int8_t sub_14431ac60(struct s_14431ac60_0 *a1);
int32_t sub_14431adb0(struct s_14431adb0_0 *a1);
int8_t sub_14431aed0(struct s_14431aed0_0 *a1);
void sub_14431afb0(struct s_14431afb0_0 *a1);
uint64_t sub_14431b1a0(struct s_14431b1a0_0 *a1, struct s_14431b1a0_1 *a2);
int8_t sub_14431b330(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
