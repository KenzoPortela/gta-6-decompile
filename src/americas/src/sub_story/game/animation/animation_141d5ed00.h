#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e4240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e4240_vtbl { FD_SLOTS_class_1463e4240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4240_vtbl) == 72, "");
#define FD_SLOTS_class_1463e4290 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463e4290_vtbl { FD_SLOTS_class_1463e4290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4290_vtbl) == 56, "");
#define FD_FIELDS_class_1463e4240 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[28]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[8]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[8]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4];
struct class_1463e4240 { union { struct class_1463e4240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4240 
#ifdef __cplusplus
struct class_1463e4240 * ctor(); struct class_1463e4240 * deleting_dtor(uint64_t a2); struct class_1463e4290 * sub_141d5ed00(); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4240) == 120, "");
#define FD_FIELDS_class_1463e4290 FD_FIELDS_class_1466c7160
struct class_1463e4290 { union { struct class_1463e4290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e4290 
#ifdef __cplusplus
struct class_1463e4290 * ctor(struct class_1463e4240 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e4290) == 1640, "");

struct class_1463e4240;
struct class_1463e4290;


#ifdef __cplusplus
}
#endif
