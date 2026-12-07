#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1404b1080_0 s_1404b04a0_34
#define s_1404b0ab0_32 s_1400189b0_35
#define s_1404b0d60_0 s_140003fc0_0
#define s_1404b1850_0 s_1404b0d60_0
#define s_1404b0d60_1 s_1400155c0_1
#define s_1404b0f70_1 s_1400189b0_35
#define s_1404b1080_34 s_140008a30_3
#define s_1404b1310_0 s_1400056a0_0
#define s_1404b14f0_0 s_1400056a0_0
#define s_1404b14f0_1 s_1400155c0_1
#define s_1404b17e0_1 s_140051d40_34

#define FD_SLOTS_class_14633c278 FD_SLOTS_class_146209118
struct class_14633c278_vtbl { FD_SLOTS_class_14633c278 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633c278_vtbl) == 8, "");
#define FD_FIELDS_class_14633c278 FD_FIELDS_class_146209118 \
    uint8_t _pad_0x198[184]; \
    uint64_t f0x250_64; \
    uint8_t _pad_0x258[8]; \
    uint64_t f0x260_64;  \
    uint8_t _pad_0x268[536]; \
    uint32_t f0x480_32; \
    uint32_t f0x484_32; \
    uint64_t f0x488_64;  \
    uint64_t f0x490_64;  \
    uint8_t _pad_0x498[8]; \
    uint32_t f0x4a0_32; \
    uint8_t _pad_0x4a4[12]; \
    uint64_t f0x4b0_64;  \
    uint8_t _pad_0x4b8[168]; \
    uint32_t f0x560_32; \
    uint8_t f0x564_8; \
    uint8_t f0x565_8; \
    uint8_t _pad_0x566[10]; \
    uint16_t f0x570_16; \
    uint8_t f0x572_8; \
    uint8_t _pad_0x573[5]; \
    uint64_t f0x578_64; \
    uint16_t f0x580_16; \
    uint8_t _pad_0x582[2]; \
    uint32_t f0x584_32; \
    uint8_t _pad_0x588[8];
struct class_14633c278 { union { struct class_14633c278_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633c278 
#ifdef __cplusplus
struct class_14633c278 * ctor(struct s_1400189b0_35 *a2); struct class_14633c278 * ctor_2(struct s_1400189b0_35 *a2); struct class_14633c278 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633c278) == 1424, "");
struct s_1404b1080_1 {
    uint8_t _pad_0x0[202];
    uint8_t f0xca_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1080_1) == 203, "");
struct s_1404b1080_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1080_2) == 17, "");
struct s_1404b1080_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[2];
            uint8_t f0x16_8;
            uint8_t _pad_0x17[1];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1080_32) == 25, "");
struct s_1404b1080_33 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b1080_33) == 25, "");
struct s_1404b17e0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[536];
            uint32_t f0x218_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[539];
            uint8_t f0x21b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17e0_32) == 540, "");
struct s_1404b17e0_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17e0_33) == 72, "");

struct class_14633c278;
struct class_14633c280;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_1400189b0_35;
struct s_1404b04a0_34;
struct s_1404b1080_1;
struct s_1404b1080_2;
struct s_1400056a0_0;
struct s_1400056a0_0;
struct s_1400155c0_1;
struct s_140051d40_34;
struct s_140003fc0_0;

extern const uint8_t g_14633c278[];

void sub_1404b0d60(struct s_1404b0d60_0 *a1, struct s_1404b0d60_1 *a2, void *a3);
void sub_1404b1080(struct s_1404b1080_0 *a1, struct s_1404b1080_1 *a2, struct s_1404b1080_2 *a3);
void sub_1404b1310(struct s_1404b1310_0 *a1);
void sub_1404b14f0(struct s_1404b14f0_0 *a1, struct s_1404b14f0_1 *a2, void *a3);
int8_t class_1463d1380__vf34(uint64_t a1, struct s_1404b17e0_1 *a2);
void sub_1404b1850(struct s_1404b1850_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
