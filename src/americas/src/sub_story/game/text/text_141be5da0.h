#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465c0090 FD_SLOTS_class_1466c7160 \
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
struct class_1465c0090_vtbl { FD_SLOTS_class_1465c0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0090_vtbl) == 112, "");
#define FD_SLOTS_class_1466480a0 FD_SLOTS_class_146647b40
struct class_1466480a0_vtbl { FD_SLOTS_class_1466480a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466480a0_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0090 FD_FIELDS_class_1466c7160
struct class_1465c0090 { union { struct class_1465c0090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0090 
#ifdef __cplusplus
struct class_1465c0090 * ctor(struct class_1466480a0 *a2); struct class_1465c0090 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144278ec0(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0090) == 1640, "");
#define FD_FIELDS_class_1466480a0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
            uint8_t f0x47_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[40]; \
            uint64_t f0x38_64; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1466480a0 { union { struct class_1466480a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466480a0 
#ifdef __cplusplus
struct class_1465bb480 * vf1(); struct class_1466480a0 * ctor(); struct class_1466480a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466480a0) == 72, "");

struct class_1465c0090;
struct class_1466480a0;

extern const uint8_t g_1465c0090[];


#ifdef __cplusplus
}
#endif
