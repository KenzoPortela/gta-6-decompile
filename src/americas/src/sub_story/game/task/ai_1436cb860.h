#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625b70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625b70_vtbl { FD_SLOTS_class_146625b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625b70_vtbl) == 48, "");
#define FD_FIELDS_class_146625b70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146625b70 { union { struct class_146625b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625b70 
#ifdef __cplusplus
uint64_t vf4(struct s_1436cb920_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625b70) == 16, "");

struct class_146625b70;

extern const uint8_t g_146625b70[];

struct class_146625b70 *sub_1436cb860(void);

#ifdef __cplusplus
}
#endif
