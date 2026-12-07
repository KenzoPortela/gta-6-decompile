#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#define s_142406c30_0 s_1404cd4d0_0
#define s_142406c80_0 s_1404cd4d0_0
#define s_142405f00_32 s_140061300_0
#define s_142405f00_33 s_1401004e0_33
#define s_142406670_32 s_1402f7630_32
#define s_142406670_33 s_1400e7bc0_33
#define s_142406cd0_33 s_14000b830_32
#define s_142406cd0_34 s_140080cb0_32
#define s_142406e40_32 s_140080cb0_32
#define s_1424070c0_32 s_140001440_32
#define s_142407650_32 s_140001440_32
#define s_1409519a0_0 s_140318010_0
#define s_140a078d0_0 s_1404cd4d0_0

#define FD_SLOTS_class_1461dcf60 FD_SLOTS_class_1461d20b0
struct class_1461dcf60_vtbl { FD_SLOTS_class_1461dcf60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcf60_vtbl) == 40, "");
#define FD_FIELDS_class_1461dcf60 FD_FIELDS_class_1461d20b0
struct class_1461dcf60 { union { struct class_1461dcf60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461dcf60 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(); struct class_1461dcf60 * deleting_dtor(uint32_t a2); uint64_t vf1(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461dcf60) == 533416, "");
struct s_1424063f0_32 {
    uint8_t _pad_0x0[1736];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[4];
    uint32_t f0x6d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424063f0_32) == 1752, "");
struct s_142406670_34 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4232];
    uint16_t f0x11a0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142406670_34) == 4514, "");
struct s_142406cd0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142406cd0_32) == 40, "");
#define s_142405cf0_0 class_1461d7020
#define s_1424063f0_0 class_1461d7020
#define s_142406670_0 class_1461dcec0
#define s_142406cd0_0 class_1461dcec0
#define s_142406e40_0 class_1461dcec0
#define s_1424070c0_0 class_1461dcec0
#define s_142407600_0 class_1461dcec0
#define s_142407650_0 class_1461dcec0

struct class_1461dccc0;
struct class_1461dcec0;
struct class_1461dcf60;
struct s_140318010_0;
struct s_1404cd4d0_0;
#define s_142405cf0_0 class_1461d7020
struct class_1461d7020;
#define s_1424063f0_0 class_1461d7020
struct class_1461d7020;
struct s_1404cd4d0_0;
struct s_1404cd4d0_0;

extern const uint8_t g_1461d7360[];
extern const uint8_t g_1461d7368[];
extern const uint8_t g_1461d736c[];
extern const uint8_t g_1461dcec0[];
extern const uint8_t g_1461dcf60[];

uint64_t sub_142405cb0(struct class_1461dccc0 *a1);
void sub_142405cf0(struct s_142405cf0_0 *a1, void *a2);
uint64_t sub_142405db0(struct s_140a078d0_0 *a1);
void sub_1424063f0(struct s_1424063f0_0 *a1);
struct s_1409519a0_0 *sub_142406640(void *a1);
int32_t sub_142406670(struct class_1461dcec0 *a1, uint64_t a2);
void sub_142406c30(struct s_142406c30_0 *a1);
void sub_142406c80(struct s_142406c80_0 *a1);
void sub_142406cd0(struct class_1461dcec0 *a1, uint64_t a2, void *a3);
void sub_142406e40(struct class_1461dcec0 *a1);
int8_t sub_1424070c0(struct class_1461dcec0 *a1);
int8_t sub_142407600(struct class_1461dcec0 *a1);
void sub_142407650(struct class_1461dcec0 *a1);

#ifdef __cplusplus
}
#endif
