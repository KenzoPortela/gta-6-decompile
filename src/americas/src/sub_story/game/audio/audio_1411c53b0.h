#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1411c5460_33 s_1411c5460_32
#define s_1411c5b50_32 s_1411c5460_32

#define FD_SLOTS_class_1465be730 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465be730_vtbl { FD_SLOTS_class_1465be730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be730_vtbl) == 112, "");
#define FD_SLOTS_class_146646e80 FD_SLOTS_class_146647b40
struct class_146646e80_vtbl { FD_SLOTS_class_146646e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646e80_vtbl) == 32, "");
#define FD_FIELDS_class_1465be730 FD_FIELDS_class_1466c7160
struct class_1465be730 { union { struct class_1465be730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be730 
#ifdef __cplusplus
struct class_1465be730 * ctor(struct class_146646e80 *a2); struct class_1465be730 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_1411c5460(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be730) == 1640, "");
#define FD_FIELDS_class_146646e80 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint32_t f0x1c_32; \
            uint8_t _pad_0x20[4]; \
            uint64_t f0x24_64; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[24]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_146646e80 { union { struct class_146646e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646e80 
#ifdef __cplusplus
struct class_1465b9b10 * vf1(); struct class_146646e80 * ctor(); struct class_146646e80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646e80) == 64, "");
struct s_1411c5460_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[11];
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[95];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[36];
            uint16_t f0xc4_16;
            uint8_t _pad_0xc6[114];
            uint64_t f0x138_64;
            uint16_t f0x140_16;
            uint8_t _pad_0x142[154];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[32];
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[4];
            uint64_t f0x210_64;
            uint8_t _pad_0x218[132];
            uint8_t f0x29c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5460_32) == 669, "");
struct s_1411c5460_36 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[320];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5460_36) == 1016, "");
struct s_1411c5460_37 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[404];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5460_37) == 1016, "");
struct s_1411c5460_38 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[392];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5460_38) == 472, "");
struct s_1411c5b50_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5b50_33) == 56, "");
struct s_1411c5b50_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c5b50_34) == 28, "");
#define s_1411c5460_34 class_1462e6510
#define s_1411c5460_35 class_1462e6510
#define s_1411c5460_0 class_1465be260
#define s_1411c5b50_0 class_1465be260
#define s_1411c5460_39 class_146699e40

struct class_1465be730;

void sub_1411c5b50(struct class_1465be730 *a1, void *a2);

#ifdef __cplusplus
}
#endif
