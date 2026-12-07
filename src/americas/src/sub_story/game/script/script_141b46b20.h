#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e4200 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4200_vtbl { FD_SLOTS_class_1463e4200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4200_vtbl) == 56, "");
#define FD_SLOTS_class_1463e9780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e9780_vtbl { FD_SLOTS_class_1463e9780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9780_vtbl) == 72, "");
#define FD_FIELDS_class_1463e4200 FD_FIELDS_class_1466c7160
struct class_1463e4200 { union { struct class_1463e4200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4200 
#ifdef __cplusplus
int8_t vf4(); int8_t vf4(uint64_t x1); struct class_1463e4200 * ctor(struct class_1463e9780 *a2); struct class_1463e4200 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4200) == 1640, "");
#define FD_FIELDS_class_1463e9780 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_1463e9780 { union { struct class_1463e9780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e9780 
#ifdef __cplusplus
struct class_1463e4200 * sub_141b46b20(); struct class_1463e9780 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e9780) == 32, "");

struct class_1463e4200;
struct class_1463e9780;


#ifdef __cplusplus
}
#endif
