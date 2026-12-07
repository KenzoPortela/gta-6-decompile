#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387300 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387300_vtbl { FD_SLOTS_class_146387300 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387300_vtbl) == 56, "");
#define FD_SLOTS_class_14638b500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b500_vtbl { FD_SLOTS_class_14638b500 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b500_vtbl) == 72, "");
#define FD_FIELDS_class_146387300 FD_FIELDS_class_1466c7160
struct class_146387300 { union { struct class_146387300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387300 
#ifdef __cplusplus
int8_t vf4(); struct class_146387300 * ctor(struct class_14638b500 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387300) == 1640, "");
#define FD_FIELDS_class_14638b500 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[56]; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[28]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[7]; \
            uint64_t f0x98_64; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[154]; \
            uint16_t f0xa2_16; \
            uint8_t _pad1_0xa4[22]; \
            uint16_t f0xba_16; \
        }; \
    };
struct class_14638b500 { union { struct class_14638b500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b500 
#ifdef __cplusplus
struct class_146387300 * vf4(); struct class_14638b500 * ctor(); struct class_14638b500 * deleting_dtor(uint64_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b500) == 192, "");
#define s_141fe1f10_1 class_14638b500

struct class_146387300;
struct class_14638b500;

extern const uint8_t g_146387300[];


#ifdef __cplusplus
}
#endif
