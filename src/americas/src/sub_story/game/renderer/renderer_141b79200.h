#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e5450 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e5450_vtbl { FD_SLOTS_class_1463e5450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5450_vtbl) == 56, "");
#define FD_SLOTS_class_1463e9f20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9f20_vtbl { FD_SLOTS_class_1463e9f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9f20_vtbl) == 72, "");
#define FD_FIELDS_class_1463e5450 FD_FIELDS_class_1466c7160
struct class_1463e5450 { union { struct class_1463e5450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5450 
#ifdef __cplusplus
struct class_1463e5450 * ctor(struct class_1463e9f20 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5450) == 1640, "");
#define FD_FIELDS_class_1463e9f20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1463e9f20 { union { struct class_1463e9f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9f20 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e9f20 * deleting_dtor(uint64_t a2); uint64_t vf6(); void sub_141b79200();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9f20) == 32, "");

struct class_1463e9f20;


#ifdef __cplusplus
}
#endif
