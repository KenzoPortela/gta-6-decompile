#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_1429eb250_33 s_140001830_35

#define FD_SLOTS_class_14630a310 FD_SLOTS_class_146309480
struct class_14630a310_vtbl { FD_SLOTS_class_14630a310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a310_vtbl) == 96, "");
#define FD_SLOTS_class_146353fb0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146353fb0_vtbl { FD_SLOTS_class_146353fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146353fb0_vtbl) == 16, "");
#define FD_SLOTS_class_146354060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146354060_vtbl { FD_SLOTS_class_146354060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354060_vtbl) == 24, "");
#define FD_SLOTS_class_1463540c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463540c0_vtbl { FD_SLOTS_class_1463540c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463540c0_vtbl) == 24, "");
#define FD_SLOTS_class_146354180 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146354180_vtbl { FD_SLOTS_class_146354180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146354180_vtbl) == 24, "");
#define FD_FIELDS_class_14630a310 FD_FIELDS_class_146309480
struct class_14630a310 { union { struct class_14630a310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a310 
#ifdef __cplusplus
struct class_14630a310 * ctor(void *a2); struct class_14630a310 * vf3(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a310) == 32, "");
#define FD_FIELDS_class_146353fb0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[3]; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[24]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[44]; \
    uint32_t f0x60_32;
struct class_146353fb0 { union { struct class_146353fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146353fb0 
#ifdef __cplusplus
int8_t vf0(); struct class_146353fb0 * ctor(); struct s_142d10330_1 * vf1(struct s_142d10330_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146353fb0) == 100, "");
#define FD_FIELDS_class_146354060 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[23]; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            uint32_t f0x24_32; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint64_t f0x34_64; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[10]; \
            uint64_t f0x2c_64; \
            uint8_t _pad1_0x34[16]; \
            uint64_t f0x44_64; \
        }; \
    };
struct class_146354060 { union { struct class_146354060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354060 
#ifdef __cplusplus
int32_t vf0(); struct class_146354060 * ctor(); struct s_142d12090_1 * vf1(struct s_142d12090_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354060) == 76, "");
#define FD_FIELDS_class_1463540c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[39]; \
    uint32_t f0x30_32;
struct class_1463540c0 { union { struct class_1463540c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463540c0 
#ifdef __cplusplus
struct class_1463540c0 * ctor(); struct s_142d12c10_1 * vf1(struct s_142d12c10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463540c0) == 52, "");
#define FD_FIELDS_class_146354180 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8;
struct class_146354180 { union { struct class_146354180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146354180 
#ifdef __cplusplus
struct class_146354180 * ctor(); struct s_142d13b10_1 * vf1(struct s_142d13b10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146354180) == 17, "");
struct s_1429eb250_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[15];
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[1];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[3];
            uint32_t f0x30_32;
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            uint32_t f0x38_32;
            uint8_t f0x3c_8;
            uint8_t _pad_0x3d[3];
            uint32_t f0x40_32;
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint32_t f0x48_32;
            uint8_t f0x4c_8;
            uint8_t _pad_0x4d[3];
            uint32_t f0x50_32;
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
            uint32_t f0x58_32;
            uint8_t f0x5c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[44];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429eb250_32) == 93, "");
#define s_1429eb4e0_32 class_146628a10

struct class_14630a310;

extern const uint8_t g_14630a310[];


#ifdef __cplusplus
}
#endif
