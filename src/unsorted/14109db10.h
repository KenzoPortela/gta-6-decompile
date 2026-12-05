#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652d200 \
    fn_t vf0_deleting_dtor; \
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
struct class_14652d200_vtbl { FD_SLOTS_class_14652d200 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652d200_vtbl) == 88, "");
#define FD_FIELDS_class_14652d200 \
    uint16_t f0x8_16; \
    uint8_t f0xa_8; \
    uint8_t _pad_0xb[5]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14652d200 { union { struct class_14652d200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652d200 
#ifdef __cplusplus
int32_t vf4(struct s_1400095e0_32 *a2); struct class_14652d200 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652d200) == 32, "");

struct class_14652bf40;
struct class_14652c020;
struct class_14652d200;

extern const uint8_t g_14652bf40[];
extern const uint8_t g_14652c020[];


#ifdef __cplusplus
}
#endif
