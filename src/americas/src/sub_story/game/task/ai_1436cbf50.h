#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625c00_vtbl { FD_SLOTS_class_146625c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625c00_vtbl) == 48, "");
#define FD_FIELDS_class_146625c00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146625c00 { union { struct class_146625c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625c00 
#ifdef __cplusplus
uint64_t vf4(struct s_1436cc020_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625c00) == 16, "");

struct class_146625c00;

extern const uint8_t g_146625c00[];

struct class_146625c00 *sub_1436cbf50(void);

#ifdef __cplusplus
}
#endif
