#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"

#define FD_SLOTS_class_1465e8a10 \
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
struct class_1465e8a10_vtbl { FD_SLOTS_class_1465e8a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a10_vtbl) == 128, "");
#define FD_SLOTS_class_1465e8a90 FD_SLOTS_class_1465e2320 \
    fn_t vf15__purecall;
struct class_1465e8a90_vtbl { FD_SLOTS_class_1465e8a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a90_vtbl) == 128, "");
#define FD_FIELDS_class_1465e8a10 \
    uint8_t _pad_0x8[1752];
struct class_1465e8a10 { union { struct class_1465e8a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8a10 
#ifdef __cplusplus
struct class_1465e8a10 * deleting_dtor(uint32_t a2); struct s_1400df830_33 * vf15(struct s_1427e0e70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a10) == 1760, "");
#define FD_FIELDS_class_1465e8a90 FD_FIELDS_class_1465e2320 \
    uint8_t _pad_0x198[1000]; \
    uint32_t f0x580_32; \
    uint8_t _pad_0x584[44]; \
    uint64_t f0x5b0_64; \
    uint16_t f0x5b8_16; \
    uint8_t _pad_0x5ba[54]; \
    uint64_t f0x5f0_64; \
    uint16_t f0x5f8_16; \
    uint8_t _pad_0x5fa[54]; \
    uint64_t f0x630_64; \
    uint16_t f0x638_16; \
    uint8_t _pad_0x63a[54]; \
    uint64_t f0x670_64; \
    uint16_t f0x678_16; \
    uint8_t _pad_0x67a[54]; \
    uint64_t f0x6b0_64; \
    uint16_t f0x6b8_16; \
    uint8_t _pad_0x6ba[22]; \
    uint64_t f0x6d0_64; \
    uint16_t f0x6d8_16; \
    uint8_t f0x6da_8;
struct class_1465e8a90 { union { struct class_1465e8a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8a90 
#ifdef __cplusplus
struct class_1465e8a90 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8a90) == 1755, "");

extern const uint8_t g_1465e8a10[];

uint64_t sub_144348960(void);

#ifdef __cplusplus
}
#endif
