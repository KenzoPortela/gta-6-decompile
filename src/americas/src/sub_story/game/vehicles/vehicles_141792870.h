#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_141792870_33 s_140051d40_34
#define s_141792870_36 s_14014da20_64
#define s_141792870_37 s_140001440_34
#define s_141792870_38 s_14041ab70_35
#define s_141792870_39 s_140001440_34
#define s_141792870_42 s_140001440_34
#define s_141792870_43 s_1407d4480_35
#define s_141792870_44 s_1402ca680_2
#define s_141792870_46 s_140068c00_35
#define s_141792870_47 s_140050480_35
#define s_141792870_48 s_1400cacd0_33

#define FD_SLOTS_class_146477f10 FD_SLOTS_class_14647ba30
struct class_146477f10_vtbl { FD_SLOTS_class_146477f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477f10_vtbl) == 88, "");
#define FD_FIELDS_class_146477f10 FD_FIELDS_class_14647ba30 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
        }; \
    };
struct class_146477f10 { union { struct class_146477f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477f10 
#ifdef __cplusplus
int32_t vf5(); struct class_146477f10 * ctor(uint64_t a2, struct class_146479720 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477f10) == 34, "");
struct s_141792870_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_32) == 24, "");
struct s_141792870_34 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_34) == 6288, "");
struct s_141792870_35 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[5236];
    uint32_t f0x14d8_32;
    uint8_t _pad_0x14dc[1980];
    uint32_t f0x1c98_32;
    uint8_t _pad_0x1c9c[3748];
    uint32_t f0x2b40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_35) == 11076, "");
struct s_141792870_40 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[11088];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34512];
    uint32_t f0xb22c_32;
    uint8_t _pad_0xb230[16];
    uint64_t f0xb240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_40) == 45640, "");
struct s_141792870_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_45) == 24, "");
struct s_141792870_49 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t f0xac_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792870_49) == 173, "");
struct s_141792e10_0 {
    uint8_t _pad_0x0[45736];
    uint8_t f0xb2a8_8;
    uint8_t _pad_0xb2a9[3];
    uint32_t f0xb2ac_32;
    uint32_t f0xb2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141792e10_0) == 45748, "");
#define s_141792870_41 class_14652df90

struct class_146477f10;
struct s_141792e10_0;

extern uint32_t g_149e44960;

int8_t sub_141792de0(uint32_t a1, uint32_t a2);
void sub_141792e10(struct s_141792e10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
