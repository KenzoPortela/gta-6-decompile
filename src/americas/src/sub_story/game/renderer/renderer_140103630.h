#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655d070 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14655d070_vtbl { FD_SLOTS_class_14655d070 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d070_vtbl) == 56, "");
#define FD_FIELDS_class_14655d070 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[15]; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[46];
struct class_14655d070 { union { struct class_14655d070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d070 
#ifdef __cplusplus
int8_t vf4(void *a2); int8_t vf5(); struct class_14655d070 * deleting_dtor(uint32_t a2); struct class_14655d070 * sub_1407315f0(void *a2); struct class_14655d070 * sub_1408f9fd0(void *a2); uint64_t vf1(); uint64_t vf3(void *a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d070) == 72, "");

struct class_14655d070;

extern const uint8_t g_14655d070[];


#ifdef __cplusplus
}
#endif
