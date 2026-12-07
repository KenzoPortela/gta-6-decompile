#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141d67490.h"
#define s_144268160_0 s_140007f80_0
#define s_144268160_32 s_140309be0_32
#define s_144268890_33 s_140309be0_32
#define s_144268160_33 s_1407fe150_1
#define s_144268210_32 s_14000b5b0_33
#define s_144268210_33 s_14000b5b0_33
#define s_144268330_32 s_140b1cbd0_32
#define s_144268830_16 s_144268330_32
#define s_144268330_33 s_140001440_34
#define s_144268620_32 s_140004ce0_1
#define s_144268620_33 s_140004ce0_1
#define s_144268770_1 s_140218480_32
#define s_144268770_32 s_140001440_34
#define s_144268830_1 s_140218480_32
#define s_144268830_32 s_140025f40_2
#define s_144268890_35 s_144268890_34
#define s_144268890_36 s_141628870_50
#define s_144268890_37 s_1400019e0_34
#define s_144268890_38 s_1400019e0_34
#define s_144268ba0_32 s_1407fe150_1

#define FD_SLOTS_class_1465badd0 FD_SLOTS_class_1465bf8b0
struct class_1465badd0_vtbl { FD_SLOTS_class_1465badd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465badd0_vtbl) == 112, "");
#define FD_FIELDS_class_1465badd0 FD_FIELDS_class_1465bf8b0
struct class_1465badd0 { union { struct class_1465badd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465badd0 
#ifdef __cplusplus
struct class_1465badd0 * ctor(struct class_146647c70 *a2); struct class_1465badd0 * deleting_dtor(uint32_t a2); void dtor(); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465badd0) == 1640, "");
struct s_144268890_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[7];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[402];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144268890_32) == 488, "");
struct s_144268890_34 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[15];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[52];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144268890_34) == 129, "");
#define s_144268210_0 class_1465bf8b0
#define s_144268330_0 class_1465bf8b0
#define s_144268620_0 class_1465bf8b0
#define s_144268770_0 class_1465bf8b0
#define s_144268830_0 class_1465bf8b0
#define s_144268890_0 class_1465bf8b0
#define s_144268010_32 class_146628a10
#define s_144268dd0_32 class_146628a10

struct class_1465badd0;
struct class_1465bf8b0;
struct s_140218480_32;
struct s_140218480_32;

extern const uint8_t g_1465badd0[];

void sub_144268160(struct class_1465bf8b0 *a1);
uint64_t sub_144268330(struct class_1465bf8b0 *a1, uint8_t a2);
void sub_144268620(struct class_1465bf8b0 *a1, void *a2);
void sub_144268770(struct class_1465bf8b0 *a1, struct s_144268770_1 *a2);
void sub_144268830(struct class_1465bf8b0 *a1, struct s_144268830_1 *a2, void *a3);
uint64_t sub_144268890(struct class_1465bf8b0 *a1);

#ifdef __cplusplus
}
#endif
