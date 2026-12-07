#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463eac60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463eac60_vtbl { FD_SLOTS_class_1463eac60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463eac60_vtbl) == 96, "");
#define FD_FIELDS_class_1463eac60 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32;
struct class_1463eac60 { union { struct class_1463eac60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463eac60 
#ifdef __cplusplus
struct class_1463eac60 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463eac60) == 20, "");
#define s_14330d5c0_32 class_146628a10

struct class_1463eac60;

extern const uint8_t g_1463eac60[];

void sub_14330d5c0(void *a1);

#ifdef __cplusplus
}
#endif
