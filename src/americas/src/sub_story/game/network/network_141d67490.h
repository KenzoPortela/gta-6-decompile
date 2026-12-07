#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465bf8b0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf8b0_vtbl { FD_SLOTS_class_1465bf8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf8b0_vtbl) == 112, "");
#define FD_SLOTS_class_146647c70 FD_SLOTS_class_146647b40
struct class_146647c70_vtbl { FD_SLOTS_class_146647c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647c70_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf8b0 FD_FIELDS_class_1466c7160
struct class_1465bf8b0 { union { struct class_1465bf8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf8b0 
#ifdef __cplusplus
struct class_1465bf8b0 * ctor(struct class_146647c70 *a2); struct class_1465bf8b0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_144268210(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf8b0) == 1640, "");
#define FD_FIELDS_class_146647c70 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[16]; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[7]; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[56]; \
            uint32_t f0x48_32; \
        }; \
    };
struct class_146647c70 { union { struct class_146647c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647c70 
#ifdef __cplusplus
struct class_1465badd0 * vf1(); struct class_146647c70 * ctor(); struct class_146647c70 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647c70) == 80, "");

struct class_1465bf8b0;
struct class_146647c70;

extern const uint8_t g_1465bf8b0[];


#ifdef __cplusplus
}
#endif
