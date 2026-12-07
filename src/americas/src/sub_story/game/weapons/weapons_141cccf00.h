#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_1465b94d0 FD_SLOTS_class_1466c7160 \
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
struct class_1465b94d0_vtbl { FD_SLOTS_class_1465b94d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b94d0_vtbl) == 112, "");
#define FD_SLOTS_class_146646a80 FD_SLOTS_class_146647b40
struct class_146646a80_vtbl { FD_SLOTS_class_146646a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646a80_vtbl) == 32, "");
#define FD_FIELDS_class_1465b94d0 FD_FIELDS_class_1466c7160
struct class_1465b94d0 { union { struct class_1465b94d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b94d0 
#ifdef __cplusplus
struct class_1465b94d0 * ctor(struct class_146646a80 *a2); struct class_1465b94d0 * ctor_2(struct class_146646a80 *a2); struct class_1465b94d0 * deleting_dtor(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor_2(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b94d0) == 1640, "");
#define FD_FIELDS_class_146646a80 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146646a80 { union { struct class_146646a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646a80 
#ifdef __cplusplus
struct class_1465b94d0 * vf1(); struct class_146646a80 * ctor(); struct class_146646a80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646a80) == 56, "");

struct class_1465b94d0;
struct class_146646a80;

extern const uint8_t g_1465b94d0[];


#ifdef __cplusplus
}
#endif
