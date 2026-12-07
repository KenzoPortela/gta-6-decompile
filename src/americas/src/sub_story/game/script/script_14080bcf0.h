#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14080c3e0.h"

#define FD_SLOTS_class_1466259a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466259a0_vtbl { FD_SLOTS_class_1466259a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466259a0_vtbl) == 88, "");
#define FD_SLOTS_class_14639fe70 FD_SLOTS_class_14639fcd0
struct class_14639fe70_vtbl { FD_SLOTS_class_14639fe70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639fe70_vtbl) == 208, "");
#define FD_SLOTS_class_1463a7c80 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22;
struct class_1463a7c80_vtbl { FD_SLOTS_class_1463a7c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7c80_vtbl) == 184, "");
#define FD_FIELDS_class_1466259a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[3]; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[7]; \
            uint64_t f0x30_64; \
            uint64_t f0x38_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[7]; \
            uint64_t f0xf_64;  \
            uint64_t f0x17_64; \
            uint32_t f0x1f_32; \
        }; \
    };
struct class_1466259a0 { union { struct class_1466259a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466259a0 
#ifdef __cplusplus
struct class_1466259a0 * class_1461bb2e0__vf0_off1(uint32_t a2); struct class_1466259a0 * ctor(struct s_142f126e0_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466259a0) == 64, "");
#define FD_FIELDS_class_14639fe70 FD_FIELDS_class_14639fcd0
struct class_14639fe70 { union { struct class_14639fe70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639fe70 
#ifdef __cplusplus
struct class_14639fe70 * ctor(struct class_1463aac80 *a2); void vf6(void *a2, struct s_14080bcf0_2 *a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639fe70) == 24, "");
#define FD_FIELDS_class_1463a7c80 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[11]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[4]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[32]; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[4]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[12]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint64_t f0x3c_64; \
        }; \
    };
struct class_1463a7c80 { union { struct class_1463a7c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a7c80 
#ifdef __cplusplus
int8_t vf13(); struct class_1463a7c80 * ctor(); struct class_1463a7c80 * ctor_2(void *a2, struct s_1400095e0_35 *a3); struct class_1463a7c80 * ctor_3(uint32_t a2, struct s_142f126e0_2 *a3, uint32_t a4); uint64_t vf22();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a7c80) == 200, "");
struct s_14080bcf0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080bcf0_2) == 32, "");
struct s_14080bcf0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t f0x26_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint16_t f0x24_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080bcf0_32) == 39, "");
struct s_14080bcf0_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080bcf0_33) == 44, "");

struct class_14639fe70;
struct s_14080bcf0_2;

extern const uint8_t g_1461c9a18[];
extern const uint8_t g_1463a7c80[];
extern const uint8_t g_1466259a0[];
extern const uint8_t g_1466259f8[];


#ifdef __cplusplus
}
#endif
