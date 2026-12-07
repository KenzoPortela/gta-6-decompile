#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a81f0.h"

#define FD_SLOTS_class_1465e8e30 \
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
struct class_1465e8e30_vtbl { FD_SLOTS_class_1465e8e30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8e30_vtbl) == 128, "");
#define FD_SLOTS_class_1465e8eb0 FD_SLOTS_class_1465e2320 \
    fn_t vf15__purecall;
struct class_1465e8eb0_vtbl { FD_SLOTS_class_1465e8eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8eb0_vtbl) == 128, "");
#define FD_FIELDS_class_1465e8e30 \
    uint8_t _pad_0x8[2040];
struct class_1465e8e30 { union { struct class_1465e8e30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8e30 
#ifdef __cplusplus
struct class_1465e8e30 * deleting_dtor(uint32_t a2); void vf15(struct s_144355af0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8e30) == 2048, "");
#define FD_FIELDS_class_1465e8eb0 FD_FIELDS_class_1465e2320 \
    uint8_t _pad_0x198[1224]; \
    uint64_t f0x660_64;  \
    uint8_t _pad_0x668[56]; \
    uint32_t f0x6a0_32; \
    uint8_t _pad_0x6a4[44]; \
    uint64_t f0x6d0_64; \
    uint16_t f0x6d8_16; \
    uint8_t _pad_0x6da[54]; \
    uint64_t f0x710_64; \
    uint16_t f0x718_16; \
    uint8_t _pad_0x71a[54]; \
    uint64_t f0x750_64; \
    uint16_t f0x758_16; \
    uint8_t _pad_0x75a[54]; \
    uint64_t f0x790_64; \
    uint16_t f0x798_16; \
    uint8_t _pad_0x79a[54]; \
    uint64_t f0x7d0_64; \
    uint16_t f0x7d8_16; \
    uint8_t _pad_0x7da[22]; \
    uint64_t f0x7f0_64; \
    uint16_t f0x7f8_16; \
    uint8_t f0x7fa_8;
struct class_1465e8eb0 { union { struct class_1465e8eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e8eb0 
#ifdef __cplusplus
struct class_1465e8eb0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e8eb0) == 2043, "");

extern const uint8_t g_1465e8e30[];

uint64_t sub_144348a20(void);

#ifdef __cplusplus
}
#endif
