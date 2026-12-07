#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e5830 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5830_vtbl { FD_SLOTS_class_1463e5830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5830_vtbl) == 72, "");
#define FD_SLOTS_class_1463e5880 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5880_vtbl { FD_SLOTS_class_1463e5880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5880_vtbl) == 56, "");
#define FD_FIELDS_class_1463e5830 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[60]; \
            uint64_t f0x50_64; \
            uint8_t _pad_0x58[2]; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463e5830 { union { struct class_1463e5830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5830 
#ifdef __cplusplus
struct class_1463e5830 * ctor(); struct class_1463e5830 * deleting_dtor(uint64_t a2); struct class_1463e5880 * sub_141bc1b20(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5830) == 96, "");
#define FD_FIELDS_class_1463e5880 FD_FIELDS_class_1466c7160
struct class_1463e5880 { union { struct class_1463e5880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5880 
#ifdef __cplusplus
struct class_1463e5880 * ctor(struct class_1463e5830 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5880) == 1640, "");

struct class_1463e5830;
struct class_1463e5880;


#ifdef __cplusplus
}
#endif
