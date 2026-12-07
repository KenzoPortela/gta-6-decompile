#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1409c5c10_2 s_140003fc0_0
#define s_1409c5c10_3 s_140001140_32
#define s_1409c5c10_32 s_14003aff0_32
#define s_1409c5c10_33 s_140049890_33
#define s_1409c5c10_34 s_140049890_33
#define s_1409c5c10_36 s_140049890_33
#define s_1409c5c10_37 s_140049890_33
#define s_1409c6920_1 s_140003fc0_0
#define s_1409c6920_2 s_140001140_32
#define s_1409c6920_32 s_140049890_33
#define s_1409c6920_33 s_140049890_33

#define FD_SLOTS_class_1463e3290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3290_vtbl { FD_SLOTS_class_1463e3290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3290_vtbl) == 72, "");
#define FD_SLOTS_class_1463e32e0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e32e0_vtbl { FD_SLOTS_class_1463e32e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e32e0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e3290 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t _pad_0x34[4]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint8_t f0x68_8; \
            uint32_t f0x69_32; \
            uint8_t _pad_0x6d[1]; \
            uint16_t f0x6e_16; \
            uint8_t _pad_0x70[64]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint16_t f0x10_16; \
            uint8_t _pad1_0x12[14]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[14]; \
            uint32_t f0x30_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_1463e3290 { union { struct class_1463e3290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3290 
#ifdef __cplusplus
int8_t sub_14543ff60(uint32_t a2); struct class_1463e3290 * ctor(); struct class_1463e3290 * deleting_dtor(uint64_t a2); struct class_1463e32e0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3290) == 192, "");
#define FD_FIELDS_class_1463e32e0 FD_FIELDS_class_1466c7160
struct class_1463e32e0 { union { struct class_1463e32e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e32e0 
#ifdef __cplusplus
int8_t vf4(uint8_t a2); struct class_1463e32e0 * ctor(struct class_1463e3290 *a2); struct class_1463e32e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e32e0) == 1640, "");
struct s_1409c5810_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5810_0) == 328, "");
struct s_1409c5a10_0 {
    uint8_t _pad_0x0[972];
    uint16_t f0x3cc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5a10_0) == 974, "");
struct s_1409c5c10_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c5c10_1) == 16, "");
#define s_1409c5770_32 class_1463e3290
#define s_1409c5820_32 class_1463e3290
#define s_1409c58b0_32 class_1463e3290
#define s_1409c5a10_1 class_1463e3290
#define s_1409c5c10_35 class_1463e3290
#define s_1409c6920_16 class_1463e3290
#define s_1409c57c0_0 class_1463e32e0
#define s_1409c5820_0 class_1463e32e0
#define s_1409c58b0_0 class_1463e32e0
#define s_1409c5c10_0 class_1463e32e0
#define s_1409c6920_0 class_1463e32e0

struct class_1463e3290;
struct class_1463e32e0;
struct s_1409c5810_0;
struct s_1409c5a10_0;
struct s_1409c5c10_1;
struct s_140003fc0_0;
struct s_140001140_32;
struct s_140003fc0_0;
struct s_140001140_32;

extern uint64_t g_148fe1148;
extern uint64_t g_14a922f70;

void sub_1409c57c0(struct class_1463e32e0 *a1, struct s_1409c5810_0 *a2);
void sub_1409c5810(struct s_1409c5810_0 *a1, struct class_1463e32e0 *a2);
void sub_1409c5820(struct class_1463e32e0 *a1);
void sub_1409c58b0(struct class_1463e32e0 *a1, uint8_t a2);
void sub_1409c5a10(struct s_1409c5a10_0 *a1, struct class_1463e3290 *a2);
void sub_1409c5c10(struct class_1463e32e0 *a1, struct s_1409c5c10_1 *a2, struct s_1409c5c10_2 *a3, struct s_1409c5c10_3 *a4);
void sub_1409c6920(struct class_1463e32e0 *a1, struct s_1409c6920_1 *a2, struct s_1409c6920_2 *a3);

#ifdef __cplusplus
}
#endif
