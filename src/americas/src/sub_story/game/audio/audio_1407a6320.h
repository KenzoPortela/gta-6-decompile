#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"

#define FD_SLOTS_class_146506730 FD_SLOTS_class_146506700 \
    fn_t vf6; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9; \
    fn_t vf10;
struct class_146506730_vtbl { FD_SLOTS_class_146506730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146506730_vtbl) == 88, "");
#define FD_SLOTS_class_1463bbee0 FD_SLOTS_class_146506730
struct class_1463bbee0_vtbl { FD_SLOTS_class_1463bbee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbee0_vtbl) == 88, "");
#define FD_FIELDS_class_146506730 FD_FIELDS_class_146506700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x21[7]; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x21[7]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_146506730 { union { struct class_146506730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146506730 
#ifdef __cplusplus
int8_t vf6(); struct class_146506730 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146506730) == 48, "");
#define FD_FIELDS_class_1463bbee0 FD_FIELDS_class_146506730 \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[23]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;
struct class_1463bbee0 { union { struct class_1463bbee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463bbee0 
#ifdef __cplusplus
struct class_1463bbee0 * ctor(); struct class_1463bbee0 * deleting_dtor(uint32_t a2); void vf7(); void vf8(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463bbee0) == 88, "");

struct class_1463bbee0;

extern const uint8_t g_1463bbee0[];


#ifdef __cplusplus
}
#endif
