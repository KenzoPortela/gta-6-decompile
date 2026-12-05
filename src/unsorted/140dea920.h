#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dea920_33 s_14001b020_1
#define s_140dea920_34 s_1404331c0_32
#define s_140deaa50_32 s_140001550_32
#define s_140deaa50_33 s_140003a10_33
#define s_140deaa50_34 s_140003fc0_33

#define FD_SLOTS_class_146545ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146545ab0_vtbl { FD_SLOTS_class_146545ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545ab0_vtbl) == 32, "");
#define FD_FIELDS_class_146545ab0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[28]; \
    uint32_t f0x50_32;
struct class_146545ab0 { union { struct class_146545ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545ab0 
#ifdef __cplusplus
struct class_146545ab0 * ctor(); struct class_146545ab0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545ab0) == 84, "");
#define s_140dea920_32 class_146628a10

struct class_146545ab0;

extern const uint8_t g_146545ab0[];

uint64_t sub_140dea920(void *a1, uint64_t a2, uint32_t a3, struct class_146545ab0 *a4);

#ifdef __cplusplus
}
#endif
