#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_14081c2e0_0 s_14032a9c0_0
#define s_14081c020_32 s_140211a60_33
#define s_14081c410_32 s_140001440_32
#define s_14081c490_0 s_1400065c0_32
#define s_14081c5d0_32 s_140001440_34
#define s_145b53fc0_0 s_1400016d0_33

#define FD_SLOTS_class_146205410 FD_SLOTS_class_1465f6400
struct class_146205410_vtbl { FD_SLOTS_class_146205410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205410_vtbl) == 40, "");
#define FD_SLOTS_class_1465f5588 \
    fn_t vf0_deleting_dtor;
struct class_1465f5588_vtbl { FD_SLOTS_class_1465f5588 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5588_vtbl) == 8, "");
#define FD_SLOTS_class_1466731d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466731d0_vtbl { FD_SLOTS_class_1466731d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466731d0_vtbl) == 40, "");
#define FD_SLOTS_class_1466731a0 FD_SLOTS_class_1466731d0
struct class_1466731a0_vtbl { FD_SLOTS_class_1466731a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466731a0_vtbl) == 40, "");
#define FD_FIELDS_class_146205410 FD_FIELDS_class_1465f6400
struct class_146205410 { union { struct class_146205410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205410 
#ifdef __cplusplus
int32_t vf3(int32_t a2, uint32_t a3); struct class_146205410 * ctor(); struct class_146205410 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205410) == 3888, "");
#define FD_FIELDS_class_1465f5588 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[136]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[180]; \
            uint64_t f0x150_64; \
            uint64_t f0x158_64; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint64_t f0x168_64; \
            uint8_t _pad_0x170[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[359]; \
            uint32_t f0x16f_32; \
        }; \
    };
struct class_1465f5588 { union { struct class_1465f5588_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5588 
#ifdef __cplusplus
struct class_1465f5588 * ctor(); struct class_1465f5588 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5588) == 371, "");
#define FD_FIELDS_class_1466731d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1466731d0 { union { struct class_1466731d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466731d0 
#ifdef __cplusplus
struct class_1466731d0 * ctor(); struct class_1466731d0 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466731d0) == 28, "");
#define FD_FIELDS_class_1466731a0 FD_FIELDS_class_1466731d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[20]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[1]; \
            uint8_t f0x3d_8; \
            uint8_t _pad_0x3e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[24]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1466731a0 { union { struct class_1466731a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466731a0 
#ifdef __cplusplus
int32_t vf1(); struct class_1466731a0 * ctor(); struct class_1466731a0 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466731a0) == 64, "");
struct s_14081c390_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint8_t _pad_0x18[72];
            uint32_t f0x60_32;
            uint8_t f0x64_8;
            uint8_t _pad_0x65[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint16_t f0x64_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c390_0) == 102, "");
struct s_14081c3d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1168];
            uint64_t f0x490_64;
            uint8_t _pad_0x498[120];
            uint64_t f0x510_64;
            uint8_t _pad_0x518[32];
            uint64_t f0x538_64;
            uint32_t f0x540_32;
            uint32_t f0x544_32;
            uint8_t _pad_0x548[16];
            uint32_t f0x558_32;
            uint32_t f0x55c_32;
            uint32_t f0x560_32;
            union { uint32_t f0x564_32; float f0x564_f32; };
            union { uint32_t f0x568_32; float f0x568_f32; };
            union { uint32_t f0x56c_32; float f0x56c_f32; };
            uint8_t _pad_0x570[16];
            uint64_t f0x580_64;
            uint8_t _pad_0x588[264];
            uint32_t f0x690_32;
            uint8_t _pad_0x694[172];
            union { uint32_t f0x740_32; float f0x740_f32; };
            union { uint32_t f0x744_32; float f0x744_f32; };
            uint8_t _pad_0x748[8];
            uint32_t f0x750_32;
            uint32_t f0x754_32;
            uint32_t f0x758_32;
            uint32_t f0x75c_32;
            uint32_t f0x760_32;
            uint32_t f0x764_32;
            uint32_t f0x768_32;
            uint32_t f0x76c_32;
            uint32_t f0x770_32;
            uint32_t f0x774_32;
            union { uint32_t f0x778_32; float f0x778_f32; };
            uint32_t f0x77c_32;
            uint32_t f0x780_32;
            uint32_t f0x784_32;
            uint32_t f0x788_32;
            uint8_t f0x78c_8;
            uint8_t f0x78d_8;
            uint8_t _pad_0x78e[2];
            uint32_t f0x790_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1368];
            uint64_t f0x558_64;
            uint8_t _pad1_0x560[556];
            uint16_t f0x78c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c3d0_0) == 1940, "");
struct s_14081c410_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[2];
    uint16_t f0x2b2_16;
    uint8_t _pad_0x2b4[20];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[2];
    uint16_t f0x2d2_16;
    uint8_t _pad_0x2d4[252];
    uint64_t f0x3d0_64;
    uint8_t _pad_0x3d8[2];
    uint16_t f0x3da_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c410_0) == 988, "");
struct s_14081c540_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint16_t f0x68_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[85];
            uint64_t f0x55_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c540_0) == 106, "");
#define s_14081c020_0 class_14651f990

struct class_146205410;
struct class_1465f5588;
#define s_14081c020_0 class_14651f990
struct class_14651f990;
struct s_14032a9c0_0;
struct s_14081c390_0;
struct s_14081c3d0_0;
struct s_14081c410_0;
struct s_1400065c0_32;
struct s_14081c540_0;
struct s_1400016d0_33;

extern const uint8_t g_146205410[];
extern const uint8_t g_1463939c8[];
extern const uint8_t g_146563040[];
extern const uint8_t g_146563050[];
extern const uint8_t g_1465f5588[];
extern uint8_t g_147646430[];
extern uint8_t g_147646438[];
extern uint64_t g_147647e80;

void sub_14081c020(struct s_14081c020_0 *a1);
void sub_14081c2b0(struct s_14081c2e0_0 *a1);
void sub_14081c2c0(struct s_14081c2e0_0 *a1);
void sub_14081c2d0(struct s_14081c2e0_0 *a1);
void sub_14081c2e0(struct s_14081c2e0_0 *a1);
uint64_t sub_14081c310(void *a1);
uint64_t sub_14081c320(void *a1);
uint64_t sub_14081c330(uint64_t a1, uint32_t a2);
void sub_14081c360(void *a1);
void sub_14081c390(struct s_14081c390_0 *a1);
void sub_14081c3d0(struct s_14081c3d0_0 *a1);
void sub_14081c410(struct s_14081c410_0 *a1);
uint64_t sub_14081c490(struct s_14081c490_0 *a1, struct s_145b53fc0_0 *a2);
void sub_14081c540(struct s_14081c540_0 *a1);

#ifdef __cplusplus
}
#endif
