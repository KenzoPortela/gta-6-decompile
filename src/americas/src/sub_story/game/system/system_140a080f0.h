#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140a080f0_33 s_140264220_34
#define s_140a080f0_1 s_1405e5710_1
#define s_140a082c0_1 s_140a080f0_1
#define s_140a082c0_33 s_14017f470_34
#define s_140a082c0_34 s_14003aff0_32

#define FD_SLOTS_class_1466d1380 FD_SLOTS_class_1466d1340
struct class_1466d1380_vtbl { FD_SLOTS_class_1466d1380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1380_vtbl) == 64, "");
#define FD_SLOTS_class_1466d1a20 FD_SLOTS_class_1466d1700
struct class_1466d1a20_vtbl { FD_SLOTS_class_1466d1a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1a20_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1380 FD_FIELDS_class_1466d1340 \
    uint8_t _pad_0x1a4[5]; \
    uint8_t f0x1a9_8;
struct class_1466d1380 { union { struct class_1466d1380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1380 
#ifdef __cplusplus
int32_t vf6(void *a2, uint64_t a3); struct class_1466d1380 * ctor(void *a2); uint64_t vf2(); uint64_t vf4(uint64_t a2, struct s_144f659f0_2 *a3, struct s_1455a64e0_3 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1380) == 426, "");
#define FD_FIELDS_class_1466d1a20 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1466d1a20 { union { struct class_1466d1a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1a20 
#ifdef __cplusplus
struct class_1466d1a20 * ctor(void *a2); struct class_1466d1a20 * ctor_2(); struct class_1466d1a20 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_1405e5710_1 *a2, struct s_140a082c0_2 *a3); void vf13(struct s_1405e5710_1 *a2, struct s_140a080f0_2 *a3); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1a20) == 72, "");
struct s_140a080f0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a080f0_2) == 12, "");
struct s_140a08190_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a08190_32) == 120, "");
struct s_140a082c0_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[106];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a082c0_2) == 164, "");
struct s_140a082c0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a082c0_35) == 24, "");
#define s_140a080f0_32 class_1466d0d20
#define s_140a08190_1 class_1466d0d20
#define s_140a082c0_32 class_1466d0d20
#define s_140a080f0_34 class_1466d1380
#define s_140a082c0_0 class_1466d1a20

struct class_1466d1a20;
struct s_1405e5710_1;
struct s_140a080f0_2;
#define s_140a08190_1 class_1466d0d20
struct class_1466d0d20;
struct s_1405e5710_1;
struct s_140a082c0_2;

void sub_140a08190(void *a1, struct s_140a08190_1 *a2, void *a3);
uint64_t sub_140a082c0(struct class_1466d1a20 *a1, struct s_140a082c0_1 *a2, struct s_140a082c0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
