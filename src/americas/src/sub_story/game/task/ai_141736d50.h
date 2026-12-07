#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463440f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall;
struct class_1463440f0_vtbl { FD_SLOTS_class_1463440f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463440f0_vtbl) == 104, "");
#define FD_FIELDS_class_1463440f0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64;  \
        }; \
    };
struct class_1463440f0 { union { struct class_1463440f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463440f0 
#ifdef __cplusplus
struct class_1463440f0 * ctor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463440f0) == 40, "");

struct class_1463437d0;
struct class_1463438f0;

extern const uint8_t g_1463437d0[];
extern const uint8_t g_1463438f0[];

struct class_1463437d0 *class_14634b310__vf1(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
