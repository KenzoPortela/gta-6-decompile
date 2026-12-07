#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_1456c1770_1 s_1401b3670_1
#define s_1456c13f0_3 s_14045c620_2
#define s_1456c1310_32 s_14000cce0_41
#define s_1456c13f0_32 s_1401b6170_1
#define s_1456c13f0_33 s_14019fcc0_40
#define s_1456c1660_33 s_140003340_34
#define s_1456c1820_32 s_1401b9350_32
#define s_1456c1820_34 s_1401eb210_0
#define s_144da64b0_0 s_1400525e0_35
#define s_144dec6e0_0 s_1400525e0_35
#define s_145074f70_1 s_1401b3670_1
#define s_14045c620_2 s_140003fc0_0

#define FD_SLOTS_class_14669af10 FD_SLOTS_class_14669ff50
struct class_14669af10_vtbl { FD_SLOTS_class_14669af10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669af10_vtbl) == 40, "");
#define FD_FIELDS_class_14669af10 FD_FIELDS_class_14669ff50
struct class_14669af10 { union { struct class_14669af10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669af10 
#ifdef __cplusplus
struct class_14669af10 * ctor(uint32_t a2, uint32_t a3); struct class_14669af10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669af10) == 204, "");
struct s_1456c1310_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1310_0) == 16, "");
struct s_1456c1660_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1660_32) == 16, "");
struct s_1456c1820_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1820_1) == 12, "");
struct s_1456c1820_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456c1820_33) == 16, "");
#define s_1456c13f0_0 class_1465e87d0
#define s_1456c1660_0 class_1465e87d0
#define s_1456c1770_0 class_1465e87d0
#define s_1456c1b00_32 class_14669acd0

struct class_14669abf0;
struct class_14669acd0;
struct class_14669af10;
struct class_14669ff50;
struct s_1400525e0_35;
struct s_1400525e0_35;
struct s_1401b3670_1;
struct s_1456c1310_0;
#define s_1456c13f0_0 class_1465e87d0
struct class_1465e87d0;
struct s_140003fc0_0;
#define s_1456c1660_0 class_1465e87d0
struct class_1465e87d0;
#define s_1456c1770_0 class_1465e87d0
struct class_1465e87d0;
struct s_1401b3670_1;
struct s_1456c1820_1;

extern const uint8_t g_14669abf0[];
extern const uint8_t g_14669acd0[];
extern const uint8_t g_14669af10[];

int32_t sub_1456c1310(struct s_1456c1310_0 *a1, struct s_1456c13f0_0 *a2);
void sub_1456c13f0(struct s_1456c13f0_0 *a1, uint64_t a2, struct s_145074f70_1 *a3, struct s_1456c13f0_3 *a4);
uint64_t sub_1456c1660(struct s_1456c1660_0 *a1, uint32_t a2, uint64_t a3, struct s_145074f70_1 *a4);
int32_t sub_1456c1760(struct s_1456c1770_0 *a1, struct s_1456c1770_1 *a2);
int32_t sub_1456c1770(struct s_1456c1770_0 *a1, struct s_1456c1770_1 *a2);
void *sub_1456c1820(void *a1, struct s_1456c1820_1 *a2);
void sub_1456c1930(struct s_144dec6e0_0 *a1);
void sub_1456c1940(struct s_144dec6e0_0 *a1);
void sub_1456c1950(struct s_144da64b0_0 *a1, void *a2);
void sub_1456c1980(struct s_144da64b0_0 *a1, void *a2);
void sub_1456c19b0(struct s_144da64b0_0 *a1, void *a2);
void sub_1456c19e0(struct s_144dec6e0_0 *a1);
void sub_1456c1a20(struct s_144dec6e0_0 *a1);
void *sub_1456c1a60(void);
void *sub_1456c1ba0(void);

#ifdef __cplusplus
}
#endif
