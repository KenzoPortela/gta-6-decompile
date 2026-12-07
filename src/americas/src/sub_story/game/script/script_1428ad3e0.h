#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/script/script_1428a1360.h"

#define FD_SLOTS_class_1462fa730 FD_SLOTS_class_1462fa700
struct class_1462fa730_vtbl { FD_SLOTS_class_1462fa730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa730_vtbl) == 40, "");
#define FD_SLOTS_class_1462fb390 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1462fb390_vtbl { FD_SLOTS_class_1462fb390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb390_vtbl) == 48, "");
#define FD_SLOTS_class_1462fb3d0 FD_SLOTS_class_1461ae0e0 \
    fn_t vf3; \
    fn_t vf4;
struct class_1462fb3d0_vtbl { FD_SLOTS_class_1462fb3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb3d0_vtbl) == 40, "");
#define FD_FIELDS_class_1462fa730 FD_FIELDS_class_1462fa700 \
    uint8_t _pad_0x1c[4];
struct class_1462fa730 { union { struct class_1462fa730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa730 
#ifdef __cplusplus
struct class_1462fa730 * ctor(); struct class_1462fa730 * deleting_dtor(uint32_t a2); void dtor(); void vf3(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa730) == 32, "");
#define FD_FIELDS_class_1462fb390 \
    uint8_t _pad_0x8[16]; \
    union { uint64_t f0x18_64; struct class_1461884e0 *f0x18_p; }; \
    uint8_t _pad_0x20[16]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12]; \
    uint64_t f0x40_64;  \
    uint16_t f0x48_16; \
    uint16_t f0x4a_16; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64;  \
    uint16_t f0x58_16; \
    uint16_t f0x5a_16; \
    uint8_t _pad_0x5c[4];
struct class_1462fb390 { union { struct class_1462fb390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb390 
#ifdef __cplusplus
int32_t sub_1428ad8f0(uint64_t a2, uint32_t a3, struct s_1428ad7c0_33 *a4); int32_t vf2(uint64_t a2, uint32_t a3); int32_t vf3(uint64_t a2, uint32_t a3, struct s_140014c20_0 *a4, uint8_t a5); int32_t vf4(void *a2); int8_t sub_1428ad7c0(uint64_t a2, uint32_t a3, struct s_1428ad7c0_3 *a4); struct class_1462fb390 * ctor(); struct class_1462fb390 * deleting_dtor(uint32_t a2); void * sub_1428add60(struct s_140006410_0 *a2); void dtor(); void sub_1428adeb0(struct s_1401154a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb390) == 96, "");
#define FD_FIELDS_class_1462fb3d0 FD_FIELDS_class_1461ae0e0 \
    uint8_t _pad_0xd4[44]; \
    uint32_t f0x100_32; \
    uint8_t _pad_0x104[12]; \
    uint64_t f0x110_64;  \
    uint16_t f0x118_16; \
    uint16_t f0x11a_16; \
    uint8_t _pad_0x11c[4]; \
    uint64_t f0x120_64;  \
    uint16_t f0x128_16; \
    uint16_t f0x12a_16; \
    uint8_t _pad_0x12c[4];
struct class_1462fb3d0 { union { struct class_1462fb3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fb3d0 
#ifdef __cplusplus
int32_t vf1(struct s_1428af8d0_1 *a2); int32_t vf2(); int32_t vf2(uint64_t x1); int32_t vf3(uint64_t a2, uint32_t a3, struct s_1428af230_3 *a4); int32_t vf4(); struct class_1462fb3d0 * ctor(); struct class_1462fb3d0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fb3d0) == 304, "");

struct class_1462fa930;

extern const uint8_t g_1462fa930[];


#ifdef __cplusplus
}
#endif
