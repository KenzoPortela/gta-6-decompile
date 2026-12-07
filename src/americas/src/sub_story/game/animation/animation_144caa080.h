#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144caa7c0_0 s_140008d40_0
#define s_144caa370_0 s_14001a900_38
#define s_144caa3a0_0 s_141d97b50_32

#define FD_SLOTS_class_14671af00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671af00_vtbl { FD_SLOTS_class_14671af00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671af00_vtbl) == 16, "");
#define FD_SLOTS_class_14671af10 \
    fn_t vf0; \
    fn_t vf1;
struct class_14671af10_vtbl { FD_SLOTS_class_14671af10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671af10_vtbl) == 16, "");
#define FD_SLOTS_class_14671ddd8 FD_SLOTS_class_14671af00
struct class_14671ddd8_vtbl { FD_SLOTS_class_14671ddd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ddd8_vtbl) == 16, "");
#define FD_FIELDS_class_14671af00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[48]; \
            uint64_t f0x38_64;  \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_14671af00 { union { struct class_14671af00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671af00 
#ifdef __cplusplus
struct class_14671af00 * ctor(); struct class_14671af00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671af00) == 72, "");
#define FD_FIELDS_class_14671af10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14671af10 { union { struct class_14671af10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671af10 
#ifdef __cplusplus
struct class_14671af10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671af10) == 16, "");
#define FD_FIELDS_class_14671ddd8 FD_FIELDS_class_14671af00
struct class_14671ddd8 { union { struct class_14671ddd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ddd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ddd8) == 72, "");
struct s_144caa080_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144caa080_0) == 136, "");
struct s_144caa480_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144caa480_0) == 136, "");

struct class_14659e650;
struct class_14671af00;
struct class_14671af10;
struct class_14671ddd8;
struct s_144caa080_0;
struct s_14001a900_38;
struct s_141d97b50_32;
struct s_144caa480_0;
struct s_140008d40_0;

extern const uint8_t g_14671af00[];
extern const uint8_t g_14671af10[];
extern const uint8_t g_14671ddd8[];
extern uint64_t g_146de2698;
extern uint64_t g_146de2728;
extern uint64_t g_146de2870;
extern uint64_t g_146de28a0;
extern uint64_t g_146de28f0;
extern uint64_t g_146de2940;
extern uint64_t g_146de2de0;
extern uint64_t g_146de2e90;

uint64_t sub_144caa080(struct s_144caa080_0 *a1);
void sub_144caa370(struct s_144caa370_0 *a1);
uint64_t sub_144caa3a0(struct s_144caa3a0_0 *a1);
struct class_14659e650 *sub_144caa410(void);
struct class_14659e650 *sub_144caa420(void);
struct s_144caa480_0 *sub_144caa430(void);
void sub_144caa460(uint64_t a1, struct s_144caa480_0 *a2);
uint64_t sub_144caa470(uint64_t a1, struct s_144caa080_0 *a2);
struct s_144caa480_0 *sub_144caa480(struct s_144caa480_0 *a1);
struct class_14659e650 *sub_144caa4f0(void);
struct class_14671af10 *sub_144caa500(void);
void sub_144caa530(uint64_t a1, struct class_14671af10 *a2);
struct class_14659e650 *class_14671af10__vf1(void);
struct class_14671ddd8 *sub_144caa570(void);
void sub_144caa5b0(uint64_t a1, struct class_14671ddd8 *a2);
struct class_14659e650 *class_14671ddd8__vf1(void);
struct class_14659e650 *class_14671af00__vf1(void);
struct class_14671af00 *sub_144caa710(void);
void sub_144caa740(uint64_t a1, struct class_14671af00 *a2);
struct class_14659e650 *sub_144caa750(void);
struct class_14659e650 *sub_144caa760(void);
struct s_144caa7c0_0 *sub_144caa770(void);
void sub_144caa7a0(uint64_t a1, struct s_144caa7c0_0 *a2);
uint64_t sub_144caa7b0(uint64_t a1, struct s_144caa3a0_0 *a2);
struct s_144caa7c0_0 *sub_144caa7c0(struct s_144caa7c0_0 *a1);

#ifdef __cplusplus
}
#endif
