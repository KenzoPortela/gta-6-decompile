#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#define s_144d1e620_32 s_1402bc1e0_32
#define s_144d1e700_33 s_1402bc1e0_32
#define s_144d1e700_36 s_1402bd670_32
#define s_144d1e8d0_34 s_1402bd670_32
#define s_144d1e700_35 s_140596330_39
#define s_144d1e620_1 s_140014c20_0
#define s_144d1e700_37 s_144d1e620_1
#define s_144d1e6c0_0 s_14000b810_32
#define s_144d1e700_32 s_140bd5d80_36
#define s_144d1e840_34 s_140adf960_34
#define s_144d1e8d0_32 s_140b570b0_1
#define s_144d1e8d0_35 s_1412dc7a0_34
#define s_144d1e8d0_36 s_140bd5d80_36
#define s_144d1e8d0_37 s_140adf960_34
#define s_144d1e8d0_38 s_1404a4970_32
#define s_141126d90_0 s_1402bfcf0_34
#define s_1411dbb40_1 s_1402bc1e0_32

#define FD_SLOTS_class_146729ae0 FD_SLOTS_class_14663e320
struct class_146729ae0_vtbl { FD_SLOTS_class_146729ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146729ae0_vtbl) == 200, "");
#define FD_FIELDS_class_146729ae0 FD_FIELDS_class_14663e320
struct class_146729ae0 { union { struct class_146729ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146729ae0 
#ifdef __cplusplus
struct class_146729ae0 * ctor(struct class_14663e220 *a2); struct class_146729ae0 * vf2(uint32_t a2); void vf11(uint32_t a2, struct s_144d1e700_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146729ae0) == 184, "");
struct s_144d1e700_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e700_2) == 24, "");
struct s_144d1e700_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e700_34) == 72, "");
struct s_144d1e840_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e840_2) == 24, "");
struct s_144d1e840_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e840_32) == 72, "");
struct s_144d1e840_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e840_33) == 48, "");
struct s_144d1e8d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e8d0_1) == 185, "");
struct s_144d1e8d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e8d0_2) == 24, "");
struct s_144d1e8d0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d1e8d0_33) == 72, "");
#define s_144d1e620_0 class_14663e220
#define s_144d1e840_35 class_14663e700
#define s_144d1e620_33 class_146729ae0

struct class_146729ae0;
struct s_1402bfcf0_34;
struct s_1402bc1e0_32;
#define s_144d1e620_0 class_14663e220
struct class_14663e220;
struct s_140014c20_0;
struct s_14000b810_32;
struct s_144d1e700_2;
struct s_144d1e840_2;
struct s_144d1e8d0_1;
struct s_144d1e8d0_2;

void sub_144d1e620(struct s_144d1e620_0 *a1, struct s_144d1e620_1 *a2, void *a3);
void sub_144d1e6c0(struct s_144d1e6c0_0 *a1, uint64_t a2, uint64_t a3);
void sub_144d1e7c0(struct s_1411dbb40_1 *a1, struct s_141126d90_0 *a2, void *a3, uint64_t a4, uint32_t a5);
void sub_144d1e840(uint64_t a1, uint64_t a2, struct s_144d1e840_2 *a3, uint64_t a4);
uint64_t sub_144d1e8d0(uint64_t a1, struct s_144d1e8d0_1 *a2, struct s_144d1e8d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
