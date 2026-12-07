#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461aaca0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall;
struct class_1461aaca0_vtbl { FD_SLOTS_class_1461aaca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aaca0_vtbl) == 88, "");
#define FD_FIELDS_class_1461aaca0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1461aaca0 { union { struct class_1461aaca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461aaca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461aaca0) == 24, "");

struct class_1461aaca0;
struct class_14630f5d0;
struct class_146568900;

void class_1461aaca0__vf2(struct class_1461aaca0 *self);
void class_14630f5d0__vf8(struct class_14630f5d0 *self);
void class_146568900__vf8(struct class_146568900 *self);

#ifdef __cplusplus
}
#endif
