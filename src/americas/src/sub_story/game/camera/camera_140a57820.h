#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a57820_32 s_1400065c0_32

#define FD_SLOTS_class_146638320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146638320_vtbl { FD_SLOTS_class_146638320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638320_vtbl) == 40, "");
#define FD_FIELDS_class_146638320 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[32]; \
    uint32_t f0x40_32;
struct class_146638320 { union { struct class_146638320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638320 
#ifdef __cplusplus
struct class_146638360 * vf1(uint32_t a2); uint64_t vf2(uint32_t a2, struct class_146568df0 *a3); uint64_t vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638320) == 68, "");

struct class_146638320;


#ifdef __cplusplus
}
#endif
