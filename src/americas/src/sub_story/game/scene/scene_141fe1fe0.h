#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463873c0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463873c0_vtbl { FD_SLOTS_class_1463873c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463873c0_vtbl) == 56, "");
#define FD_SLOTS_class_14638b3c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b3c0_vtbl { FD_SLOTS_class_14638b3c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b3c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463873c0 FD_FIELDS_class_1466c7160
struct class_1463873c0 { union { struct class_1463873c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463873c0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463873c0 * ctor(struct class_14638b3c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463873c0) == 1640, "");
#define FD_FIELDS_class_14638b3c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[28]; \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
            uint8_t _pad_0x3c[32]; \
            uint64_t f0x5c_64; \
            uint8_t _pad_0x64[44]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[2]; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[186]; \
            uint16_t f0xc2_16; \
        }; \
    };
struct class_14638b3c0 { union { struct class_14638b3c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b3c0 
#ifdef __cplusplus
struct class_1463873c0 * vf4(); struct class_14638b3c0 * ctor(); struct class_14638b3c0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b3c0) == 208, "");
#define s_141fe1fe0_1 class_14638b3c0

struct class_1463873c0;
struct class_14638b3c0;

extern const uint8_t g_1463873c0[];


#ifdef __cplusplus
}
#endif
