#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b01e0 \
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
struct class_1461b01e0_vtbl { FD_SLOTS_class_1461b01e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b01e0_vtbl) == 80, "");
#define FD_FIELDS_class_1461b01e0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32;
struct class_1461b01e0 { union { struct class_1461b01e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b01e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b01e0) == 16, "");

struct class_1461b01e0;

extern const uint8_t g_1461b01e0[];

struct class_1461b01e0 *sub_141f6b6e0(void);

#ifdef __cplusplus
}
#endif
