#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14664f5d0 \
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
    fn_t vf10;
struct class_14664f5d0_vtbl { FD_SLOTS_class_14664f5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664f5d0_vtbl) == 88, "");
#define FD_FIELDS_class_14664f5d0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_14664f5d0 { union { struct class_14664f5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664f5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664f5d0) == 16, "");

struct class_14664f5d0;

extern const uint8_t g_14664f5d0[];

struct class_14664f5d0 *sub_144605930(void);
void sub_144605970(uint64_t a1, struct class_14664f5d0 *a2);

#ifdef __cplusplus
}
#endif
