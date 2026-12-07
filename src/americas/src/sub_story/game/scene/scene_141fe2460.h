#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463875c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463875c0_vtbl { FD_SLOTS_class_1463875c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463875c0_vtbl) == 56, "");
#define FD_SLOTS_class_14638add0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638add0_vtbl { FD_SLOTS_class_14638add0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638add0_vtbl) == 72, "");
#define FD_FIELDS_class_1463875c0 FD_FIELDS_class_1466c7160
struct class_1463875c0 { union { struct class_1463875c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463875c0 
#ifdef __cplusplus
struct class_1463875c0 * ctor(struct class_14638add0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463875c0) == 1640, "");
#define FD_FIELDS_class_14638add0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[28]; \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[7]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[7]; \
            uint64_t f0x68_64; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[80]; \
            uint32_t f0x58_32; \
            uint8_t _pad1_0x5c[22]; \
            uint16_t f0x72_16; \
        }; \
    };
struct class_14638add0 { union { struct class_14638add0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638add0 
#ifdef __cplusplus
int32_t vf4(); struct class_14638add0 * ctor(); struct class_14638add0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638add0) == 128, "");
#define s_141fe2460_1 class_14638add0

struct class_1463875c0;
struct class_14638add0;

extern const uint8_t g_1463875c0[];


#ifdef __cplusplus
}
#endif
