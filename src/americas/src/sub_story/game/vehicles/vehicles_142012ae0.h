#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463df320 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463df320_vtbl { FD_SLOTS_class_1463df320 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463df320_vtbl) == 56, "");
#define FD_SLOTS_class_1463f8a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463f8a00_vtbl { FD_SLOTS_class_1463f8a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8a00_vtbl) == 72, "");
#define FD_FIELDS_class_1463df320 FD_FIELDS_class_1466c7160
struct class_1463df320 { union { struct class_1463df320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463df320 
#ifdef __cplusplus
struct class_1463df320 * ctor(struct class_1463f8a00 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463df320) == 1640, "");
#define FD_FIELDS_class_1463f8a00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[4]; \
    uint64_t f0x1c_64; \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[216]; \
    uint64_t f0x110_64; \
    uint64_t f0x118_64; \
    uint32_t f0x120_32; \
    uint8_t _pad_0x124[4]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64; \
    uint8_t _pad_0x138[8];
struct class_1463f8a00 { union { struct class_1463f8a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f8a00 
#ifdef __cplusplus
int32_t vf4(); struct class_1463f8a00 * ctor(); struct class_1463f8a00 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f8a00) == 320, "");
#define s_142012ae0_1 class_1463f8a00

struct class_1463df320;
struct class_1463f8a00;

extern const uint8_t g_1463df320[];


#ifdef __cplusplus
}
#endif
