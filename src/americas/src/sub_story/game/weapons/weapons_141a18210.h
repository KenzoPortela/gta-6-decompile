#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141a18220_32 s_140a79160_32

#define FD_SLOTS_class_1463e3a60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e3a60_vtbl { FD_SLOTS_class_1463e3a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3a60_vtbl) == 72, "");
#define FD_SLOTS_class_1463e3b50 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e3b50_vtbl { FD_SLOTS_class_1463e3b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b50_vtbl) == 56, "");
#define FD_FIELDS_class_1463e3a60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[16];
struct class_1463e3a60 { union { struct class_1463e3a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3a60 
#ifdef __cplusplus
struct class_1463e3a60 * ctor(); struct class_1463e3a60 * deleting_dtor(uint64_t a2); struct class_1463e3b50 * sub_141a18220(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3a60) == 48, "");
#define FD_FIELDS_class_1463e3b50 FD_FIELDS_class_1466c7160
struct class_1463e3b50 { union { struct class_1463e3b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e3b50 
#ifdef __cplusplus
struct class_1463e3b50 * ctor(struct class_1463e3a60 *a2); struct class_1463e3b50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e3b50) == 1640, "");

struct class_1463e3a60;
struct class_1463e3b50;


#ifdef __cplusplus
}
#endif
