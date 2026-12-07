#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#define s_144225610_0 s_1403c9200_33
#define s_144225620_0 s_140439600_32
#define s_144225630_32 s_1414bc200_0

#define FD_SLOTS_class_1465b8300 FD_SLOTS_class_1465bda20
struct class_1465b8300_vtbl { FD_SLOTS_class_1465b8300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8300_vtbl) == 56, "");
#define FD_SLOTS_class_1465b8500 FD_SLOTS_class_1465bdb60
struct class_1465b8500_vtbl { FD_SLOTS_class_1465b8500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8500_vtbl) == 56, "");
#define FD_FIELDS_class_1465b8300 FD_FIELDS_class_1465bda20 \
    uint8_t _pad_0x51[15];
struct class_1465b8300 { union { struct class_1465b8300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8300 
#ifdef __cplusplus
struct class_1465b8300 * ctor(struct class_146645e00 *a2); struct class_1465b8300 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8300) == 96, "");
#define FD_FIELDS_class_1465b8500 FD_FIELDS_class_1465bdb60 \
    uint8_t _pad_0x61[15];
struct class_1465b8500 { union { struct class_1465b8500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8500 
#ifdef __cplusplus
struct class_1465b8500 * ctor(struct class_146645e80 *a2); struct class_1465b8500 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8500) == 112, "");
#define s_144226120_0 class_1465b7e10
#define s_144225630_0 class_1465b8340
#define s_144225ff0_0 class_1465bd9e0
#define s_144225910_0 class_1465bdb60

struct class_1465b7e10;
struct class_1465b8300;
struct class_1465b8340;
struct class_1465b8380;
struct class_1465b83c0;
struct class_1465b8400;
struct class_1465b8480;
struct class_1465b84c0;
struct class_1465b8500;
struct class_1465bd9e0;
struct class_1465bda20;
struct class_1465bdaa0;
struct class_1465bdae0;
struct class_1465bdb20;
struct class_1465bdb60;
struct class_1465bdba0;
struct class_1465bdbe0;
struct s_1403c9200_33;
struct s_140439600_32;

extern const uint8_t g_1465b83c0[];
extern const uint8_t g_1465bd9e0[];
extern const uint8_t g_1465bda20[];
extern const uint8_t g_1465bdaa0[];
extern const uint8_t g_1465bdae0[];
extern const uint8_t g_1465bdb20[];
extern const uint8_t g_1465bdb60[];
extern const uint8_t g_1465bdba0[];
extern const uint8_t g_1465bdbe0[];

int8_t sub_144225610(struct s_144225610_0 *a1);
void sub_144225620(struct s_144225620_0 *a1);
void sub_144225630(struct class_1465b8340 *a1);
void sub_144225920(struct class_1465bdb60 *a1);
uint128_t sub_144225bd0(uint128_t a1, void *a2, void *a3, void *a4);
int8_t class_1465b7e10__vf0(uint64_t a1, uint32_t a2);
void *class_1465b7e10__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
