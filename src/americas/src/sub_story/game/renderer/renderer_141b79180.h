#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e5710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5710_vtbl { FD_SLOTS_class_1463e5710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5710_vtbl) == 72, "");
#define FD_SLOTS_class_1463e57b0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e57b0_vtbl { FD_SLOTS_class_1463e57b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e57b0_vtbl) == 56, "");
#define FD_FIELDS_class_1463e5710 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[20]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e5710 { union { struct class_1463e5710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5710 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e5710 * ctor(); uint64_t vf6(); void sub_141b79180();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5710) == 48, "");
#define FD_FIELDS_class_1463e57b0 FD_FIELDS_class_1466c7160
struct class_1463e57b0 { union { struct class_1463e57b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e57b0 
#ifdef __cplusplus
struct class_1463e57b0 * ctor(struct class_1463e5710 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e57b0) == 1640, "");

struct class_1463e5710;


#ifdef __cplusplus
}
#endif
