#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141884000_32 s_140a79160_32

#define FD_SLOTS_class_1463e43d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e43d0_vtbl { FD_SLOTS_class_1463e43d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e43d0_vtbl) == 72, "");
#define FD_SLOTS_class_1463e4420 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4420_vtbl { FD_SLOTS_class_1463e4420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4420_vtbl) == 56, "");
#define FD_FIELDS_class_1463e43d0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t _pad_0x25[3]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[18]; \
            uint16_t f0x1a_16; \
        }; \
    };
struct class_1463e43d0 { union { struct class_1463e43d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e43d0 
#ifdef __cplusplus
struct class_1463e43d0 * ctor(); struct class_1463e43d0 * deleting_dtor(uint64_t a2); struct class_1463e4420 * sub_141884000(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e43d0) == 48, "");
#define FD_FIELDS_class_1463e4420 FD_FIELDS_class_1466c7160
struct class_1463e4420 { union { struct class_1463e4420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4420 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e4420 * ctor(struct class_1463e43d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4420) == 1640, "");

struct class_1463e43d0;
struct class_1463e4420;


#ifdef __cplusplus
}
#endif
