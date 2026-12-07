#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387200 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387200_vtbl { FD_SLOTS_class_146387200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387200_vtbl) == 56, "");
#define FD_SLOTS_class_14638b2d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b2d0_vtbl { FD_SLOTS_class_14638b2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b2d0_vtbl) == 72, "");
#define FD_FIELDS_class_146387200 FD_FIELDS_class_1466c7160
struct class_146387200 { union { struct class_146387200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387200 
#ifdef __cplusplus
int8_t vf4(); struct class_146387200 * ctor(struct class_14638b2d0 *a2); struct class_146387200 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387200) == 1640, "");
#define FD_FIELDS_class_14638b2d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[2]; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[120]; \
            uint64_t f0xb0_64; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[194]; \
            uint16_t f0xca_16; \
        }; \
    };
struct class_14638b2d0 { union { struct class_14638b2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b2d0 
#ifdef __cplusplus
struct class_146387200 * vf4(); struct class_14638b2d0 * ctor(); struct class_14638b2d0 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b2d0) == 208, "");
#define s_141fe20c0_1 class_14638b2d0

struct class_146387200;
struct class_14638b2d0;

extern const uint8_t g_146387200[];


#ifdef __cplusplus
}
#endif
