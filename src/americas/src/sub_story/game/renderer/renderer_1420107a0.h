#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1463e2e80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e2e80_vtbl { FD_SLOTS_class_1463e2e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2e80_vtbl) == 72, "");
#define FD_SLOTS_class_1463e2f10 FD_SLOTS_class_1466c7160 \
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
    fn_t vf12;
struct class_1463e2f10_vtbl { FD_SLOTS_class_1463e2f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2f10_vtbl) == 104, "");
#define FD_FIELDS_class_1463e2e80 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[48]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64; \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64; \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64; \
    uint8_t _pad_0xa0[8]; \
    uint64_t f0xa8_64;
struct class_1463e2e80 { union { struct class_1463e2e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2e80 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e2e80 * ctor(); struct class_1463e2e80 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2e80) == 176, "");
#define FD_FIELDS_class_1463e2f10 FD_FIELDS_class_1466c7160
struct class_1463e2f10 { union { struct class_1463e2f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e2f10 
#ifdef __cplusplus
int8_t vf12(); int8_t vf7(); struct class_1463e2f10 * ctor(struct class_1463e2e80 *a2); uint64_t vf10(); uint64_t vf11(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e2f10) == 1640, "");
#define s_1420107a0_1 class_1463e2e80

struct class_1463e2e80;
struct class_1463e2f10;

extern const uint8_t g_1463e2f10[];


#ifdef __cplusplus
}
#endif
