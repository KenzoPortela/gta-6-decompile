#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"

#define FD_SLOTS_class_1465e8c30 \
    fn_t vf0_deleting_dtor; \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1465e8c30_vtbl { FD_SLOTS_class_1465e8c30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8c30_vtbl) == 128, "");
#define FD_SLOTS_class_1465e8cb0 FD_SLOTS_class_1465e2320 \
    fn_t vf15__purecall;
struct class_1465e8cb0_vtbl { FD_SLOTS_class_1465e8cb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8cb0_vtbl) == 128, "");
#define FD_FIELDS_class_1465e8c30 \
    uint8_t _pad_0x8[1768];
struct class_1465e8c30 { union { struct class_1465e8c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8c30 
#ifdef __cplusplus
struct class_1465e8c30 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8c30) == 1776, "");
#define FD_FIELDS_class_1465e8cb0 FD_FIELDS_class_1465e2320 \
    uint8_t _pad_0x198[1016]; \
    uint32_t f0x590_32; \
    uint8_t _pad_0x594[44]; \
    uint64_t f0x5c0_64; \
    uint16_t f0x5c8_16; \
    uint8_t _pad_0x5ca[54]; \
    uint64_t f0x600_64; \
    uint16_t f0x608_16; \
    uint8_t _pad_0x60a[54]; \
    uint64_t f0x640_64; \
    uint16_t f0x648_16; \
    uint8_t _pad_0x64a[54]; \
    uint64_t f0x680_64; \
    uint16_t f0x688_16; \
    uint8_t _pad_0x68a[54]; \
    uint64_t f0x6c0_64; \
    uint16_t f0x6c8_16; \
    uint8_t _pad_0x6ca[22]; \
    uint64_t f0x6e0_64; \
    uint16_t f0x6e8_16; \
    uint8_t f0x6ea_8;
struct class_1465e8cb0 { union { struct class_1465e8cb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8cb0 
#ifdef __cplusplus
struct class_1465e8cb0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8cb0) == 1771, "");

extern const uint8_t g_1465e8c30[];

uint64_t sub_1443489e0(void);

#ifdef __cplusplus
}
#endif
