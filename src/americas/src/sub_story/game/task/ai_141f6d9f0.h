#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cc270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1461cc270_vtbl { FD_SLOTS_class_1461cc270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc270_vtbl) == 80, "");
#define FD_FIELDS_class_1461cc270 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[12]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1461cc270 { union { struct class_1461cc270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc270 
#ifdef __cplusplus
struct class_1461cc270 * vf0(uint32_t a2); uint64_t vf7(uint32_t a2); void * vf8(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc270) == 56, "");

struct class_1461cc270;

extern const uint8_t g_1461cc270[];

struct class_1461cc270 *sub_141f6d9f0(void);

#ifdef __cplusplus
}
#endif
