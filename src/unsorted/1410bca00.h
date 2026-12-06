#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630e580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14630e580_vtbl { FD_SLOTS_class_14630e580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e580_vtbl) == 48, "");
#define FD_FIELDS_class_14630e580 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[80];
struct class_14630e580 { union { struct class_14630e580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e580 
#ifdef __cplusplus
struct class_14630e580 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e580) == 112, "");

struct class_14630e580;

struct class_14630e580 *sub_1410bca00(void);

#ifdef __cplusplus
}
#endif
