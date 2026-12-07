#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14173f350_32 s_140049890_33

#define FD_SLOTS_class_1463e3460 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3460_vtbl { FD_SLOTS_class_1463e3460 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3460_vtbl) == 72, "");
#define FD_SLOTS_class_1463e34b0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e34b0_vtbl { FD_SLOTS_class_1463e34b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e34b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e3460 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[19]; \
            uint8_t f0x1f_8; \
            uint8_t _pad_0x20[2]; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t _pad_0x24[15]; \
            uint16_t f0x33_16; \
            uint8_t f0x35_8; \
            uint8_t f0x36_8; \
            uint8_t f0x37_8; \
            uint8_t _pad_0x38[2]; \
            uint8_t f0x3a_8; \
            uint8_t f0x3b_8; \
            uint8_t _pad_0x3c[2]; \
            uint8_t f0x3e_8; \
            uint8_t f0x3f_8; \
            uint8_t _pad_0x40[2]; \
            uint8_t f0x42_8; \
            uint8_t f0x43_8; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint32_t f0x46_32; \
            uint16_t f0x4a_16; \
            uint16_t f0x4c_16; \
            uint8_t f0x4e_8; \
            uint8_t _pad_0x4f[1]; \
            uint8_t f0x50_8; \
            uint16_t f0x51_16; \
            uint8_t f0x53_8; \
            uint8_t _pad_0x54[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint32_t f0x4c_32; \
        }; \
    };
struct class_1463e3460 { union { struct class_1463e3460_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3460 
#ifdef __cplusplus
struct class_1463e3460 * ctor(); struct class_1463e34b0 * vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3460) == 88, "");
#define FD_FIELDS_class_1463e34b0 FD_FIELDS_class_1466c7160
struct class_1463e34b0 { union { struct class_1463e34b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e34b0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463e34b0 * ctor(struct class_1463e3460 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e34b0) == 1640, "");
#define s_14173f430_32 class_1463e3460
#define s_14173f430_0 class_1463e34b0

struct class_1463e34b0;

void sub_14173f430(struct class_1463e34b0 *a1);

#ifdef __cplusplus
}
#endif
