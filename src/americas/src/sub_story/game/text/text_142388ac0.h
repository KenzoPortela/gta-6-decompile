#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461cc420_vtbl { FD_SLOTS_class_1461cc420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc420_vtbl) == 64, "");
#define FD_FIELDS_class_1461cc420 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1461cc420 { union { struct class_1461cc420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc420 
#ifdef __cplusplus
uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc420) == 24, "");

struct class_1461cc420;

extern const uint8_t g_1461cc420[];

struct class_1461cc420 *sub_142388ac0(void);
void sub_142388af0(uint64_t a1, struct class_1461cc420 *a2);

#ifdef __cplusplus
}
#endif
