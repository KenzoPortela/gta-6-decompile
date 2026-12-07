#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141405270.h"
#define s_1401d63c0_0 s_140001550_33
#define s_1401d63c0_32 s_140001140_32
#define s_1401d66b0_0 s_1401d6660_0
#define s_1401d6790_0 s_1401d6660_0
#define s_1401d67c0_0 s_1401d6660_0
#define s_1401d66c0_32 s_140001550_32
#define s_1401d66c0_33 s_140003a10_33
#define s_1401d67c0_33 s_1400095e0_32
#define s_1401d69d0_1 s_140003fc0_0
#define s_1401d6ab0_0 s_1401d66c0_0
#define s_1401d6ab0_1 s_140001550_33
#define s_1401d6ab0_32 s_140001550_32
#define s_1401d6ab0_33 s_140003a10_33
#define s_1401d6ab0_35 s_140003a10_33
#define s_1401d6d30_0 s_140057c80_38
#define s_1401d6d60_1 s_1400095e0_32
#define s_1401d6d60_33 s_1400095e0_32
#define s_1401d6e00_32 s_140001550_32
#define s_1401d6e00_33 s_140003a10_33

#define FD_SLOTS_class_1461950e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1461950e0_vtbl { FD_SLOTS_class_1461950e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461950e0_vtbl) == 96, "");
#define FD_SLOTS_class_1465b47c0 FD_SLOTS_class_1465b4cb0
struct class_1465b47c0_vtbl { FD_SLOTS_class_1465b47c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b47c0_vtbl) == 48, "");
#define FD_FIELDS_class_1461950e0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1461958e0 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
            uint64_t f0x20_64;  \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint8_t f0x48_8; \
            uint8_t f0x49_8; \
            uint8_t f0x4a_8; \
            uint8_t _pad_0x4b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
            uint8_t _pad1_0x48[1]; \
            uint16_t f0x49_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[63]; \
            uint32_t f0x47_32; \
        }; \
    };
struct class_1461950e0 { union { struct class_1461950e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461950e0 
#ifdef __cplusplus
int32_t vf4(); struct class_1461950e0 * deleting_dtor(uint32_t a2); uint64_t vf11(struct s_141914240_1 *a2); uint64_t vf5(struct s_1402432d0_32 *a2, uint64_t a3, void *a4); uint64_t vf8(struct s_1400095e0_32 *a2); void sub_1419144f0(uint32_t a2, float a3); void sub_1419144f0(uint32_t a2, float a3, uint64_t x1); void vf10(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461950e0) == 80, "");
#define FD_FIELDS_class_1465b47c0 FD_FIELDS_class_1465b4cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x42[6]; \
            uint32_t f0x48_32; \
            uint32_t f0x4c_32; \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x42[6]; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1465b47c0 { union { struct class_1465b47c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b47c0 
#ifdef __cplusplus
struct class_1465b47c0 * ctor(struct class_1465b4f90 *a2, struct s_1400095e0_32 *a3, uint16_t a4, uint8_t a5); struct class_1465b47c0 * deleting_dtor(uint32_t a2); void vf4(struct s_1400262f0_0 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b47c0) == 96, "");
struct s_1401d63c0_33 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[36];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d63c0_33) == 112, "");
struct s_1401d6660_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[64];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[52];
    uint8_t f0x114_8;
    uint8_t f0x115_8;
    uint8_t f0x116_8;
    uint8_t f0x117_8;
    uint8_t _pad_0x118[16];
    uint32_t f0x128_32;
    uint16_t f0x12c_16;
    uint8_t f0x12e_8;
    uint8_t _pad_0x12f[17];
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6660_0) == 345, "");
struct s_1401d66c0_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d66c0_0) == 328, "");
struct s_1401d67c0_34 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d67c0_34) == 17, "");
struct s_1401d69d0_0 {
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d69d0_0) == 109, "");
struct s_1401d6ab0_34 {
    uint8_t _pad_0x0[100];
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6ab0_34) == 108, "");
struct s_1401d6d60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6d60_32) == 24, "");
struct s_1401d6e00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d6e00_0) == 24, "");
#define s_1401d67c0_32 class_1465b47c0
#define s_1401d6990_0 class_1465b47c0
#define s_1401d69c0_0 class_1465b47c0
#define s_1401d69d0_2 class_1465b47c0

struct class_1461950e0;
struct s_140001550_33;
struct s_1401d6660_0;
struct s_1401d6660_0;
struct s_1401d66c0_0;
struct s_1401d6660_0;
struct s_1401d6660_0;
#define s_1401d6990_0 class_1465b47c0
struct class_1465b47c0;
#define s_1401d69c0_0 class_1465b47c0
struct class_1465b47c0;
struct s_1401d69d0_0;
struct s_140003fc0_0;
#define s_1401d69d0_2 class_1465b47c0
struct class_1465b47c0;
struct s_1401d66c0_0;
struct s_140001550_33;
struct s_140057c80_38;
struct s_1400095e0_32;
struct s_1401d6e00_0;

extern uint32_t g_14a9b3f54;
extern uint64_t g_14ab77bd8;
extern uint64_t g_14ab77c60;
extern uint32_t g_14ab77e80;
extern uint64_t g_14ab77e88;
extern uint32_t g_14ab787f0;
extern uint32_t g_14ab787f4;
extern uint64_t g_14ab787f8;
extern uint32_t g_14ab78804;
extern uint64_t g_14ab78808;
extern uint64_t g_14ab7a0a8;
extern uint32_t g_14ab7a310;
extern uint8_t g_14ab7a315;

void sub_1401d63c0(struct s_1401d63c0_0 *a1, void *a2, uint64_t a3);
void sub_1401d6660(struct s_1401d6660_0 *a1, int32_t a2);
void sub_1401d66b0(struct s_1401d66b0_0 *a1);
int8_t sub_1401d66c0(struct s_1401d66c0_0 *a1, int32_t a2);
int32_t sub_1401d6760(uint32_t a1, uint64_t a2);
void sub_1401d6790(struct s_1401d6790_0 *a1);
void sub_1401d67c0(struct s_1401d67c0_0 *a1);
void sub_1401d6990(struct s_1401d6990_0 *a1, uint8_t a2);
void sub_1401d69c0(struct s_1401d69c0_0 *a1);
void sub_1401d69d0(struct s_1401d69d0_0 *a1, struct s_1401d69d0_1 *a2, struct s_1401d69d0_2 *a3);
uint64_t sub_1401d6ab0(struct s_1401d6ab0_0 *a1, struct s_1401d6ab0_1 *a2);
void *sub_1401d6bf0(uint64_t a1, void *a2, uint32_t a3);
uint64_t sub_1401d6d30(struct s_1401d6d30_0 *a1, int32_t a2);
uint64_t sub_1401d6e00(struct s_1401d6e00_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
