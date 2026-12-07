#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465c0020 FD_SLOTS_class_1466c7160 \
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
struct class_1465c0020_vtbl { FD_SLOTS_class_1465c0020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0020_vtbl) == 112, "");
#define FD_SLOTS_class_146646b00 FD_SLOTS_class_146647b40
struct class_146646b00_vtbl { FD_SLOTS_class_146646b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646b00_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0020 FD_FIELDS_class_1466c7160
struct class_1465c0020 { union { struct class_1465c0020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0020 
#ifdef __cplusplus
struct class_1465c0020 * ctor(struct class_146646b00 *a2); struct class_1465c0020 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); uint64_t vf9(); void deleting_dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0020) == 1640, "");
#define FD_FIELDS_class_146646b00 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[2]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint8_t _pad_0x28[8]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t _pad_0x38[8]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[11]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint16_t f0x18_16; \
            uint8_t _pad1_0x1a[2]; \
            uint64_t f0x1c_64; \
            uint8_t _pad1_0x24[32]; \
            uint16_t f0x44_16; \
        }; \
    };
struct class_146646b00 { union { struct class_146646b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646b00 
#ifdef __cplusplus
struct class_1465b95d0 * vf1(); struct class_146646b00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646b00) == 80, "");

struct class_1465c0020;
struct class_146646b00;

extern const uint8_t g_1465c0020[];


#ifdef __cplusplus
}
#endif
