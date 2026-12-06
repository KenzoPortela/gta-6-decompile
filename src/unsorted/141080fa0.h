#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633eec0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633eec0_vtbl { FD_SLOTS_class_14633eec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633eec0_vtbl) == 40, "");
#define FD_FIELDS_class_14633eec0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14633eec0 { union { struct class_14633eec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633eec0 
#ifdef __cplusplus
struct class_14633eec0 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633eec0) == 16, "");

struct class_14633eec0;

extern const uint8_t g_14633eec0[];

struct class_14633eec0 *sub_141080fa0(void);

#ifdef __cplusplus
}
#endif
