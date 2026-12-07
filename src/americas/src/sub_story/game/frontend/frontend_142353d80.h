#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bc650 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bc650_vtbl { FD_SLOTS_class_1461bc650 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc650_vtbl) == 64, "");
#define FD_SLOTS_class_1461c5130 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1461c5130_vtbl { FD_SLOTS_class_1461c5130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461c5130_vtbl) == 24, "");
#define FD_FIELDS_class_1461bc650 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[1800];
struct class_1461bc650 { union { struct class_1461bc650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bc650 
#ifdef __cplusplus
struct class_1461bc650 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bc650) == 1832, "");
#define FD_FIELDS_class_1461c5130 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[224]; \
    uint32_t f0xf8_32; \
    uint8_t _pad_0xfc[1388]; \
    uint32_t f0x668_32; \
    uint8_t _pad_0x66c[4]; \
    uint64_t f0x670_64; \
    uint8_t _pad_0x678[8]; \
    uint64_t f0x680_64;
struct class_1461c5130 { union { struct class_1461c5130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461c5130 
#ifdef __cplusplus
struct class_1461c5130 * ctor(); struct class_1461c5130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461c5130) == 1672, "");

struct class_1461bc650;

extern const uint8_t g_1461bc550[];
extern const uint8_t g_1461bc650[];

void sub_142353d80(uint64_t a1, struct class_1461bc650 *a2);

#ifdef __cplusplus
}
#endif
