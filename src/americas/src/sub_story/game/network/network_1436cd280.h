#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ec160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec160_vtbl { FD_SLOTS_class_1464ec160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec160_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec160 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec160 { union { struct class_1464ec160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec160 
#ifdef __cplusplus
int32_t vf4(struct s_1400f3720_50 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec160) == 16, "");

struct class_1464ec160;

extern const uint8_t g_1464ec160[];

void sub_1436cd280(uint64_t a1, struct class_1464ec160 *a2);

#ifdef __cplusplus
}
#endif
