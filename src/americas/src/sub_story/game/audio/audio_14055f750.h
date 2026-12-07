#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619c910 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619c910_vtbl { FD_SLOTS_class_14619c910 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619c910_vtbl) == 72, "");
#define FD_FIELDS_class_14619c910 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14619c910 { union { struct class_14619c910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619c910 
#ifdef __cplusplus
int32_t vf7(); struct class_14619c910 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619c910) == 16, "");

struct class_14619c910;

int32_t sub_14055f760(uint8_t a1);
int8_t sub_14055f790(uint8_t a1);

#ifdef __cplusplus
}
#endif
