#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec1c0_vtbl { FD_SLOTS_class_1464ec1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec1c0_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec1c0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec1c0 { union { struct class_1464ec1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec1c0 
#ifdef __cplusplus
uint64_t vf4(struct class_1463cf220 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec1c0) == 16, "");

struct class_1464ec1c0;

extern const uint8_t g_1464ec1c0[];

void sub_1436cd120(uint64_t a1, struct class_1464ec1c0 *a2);

#ifdef __cplusplus
}
#endif
