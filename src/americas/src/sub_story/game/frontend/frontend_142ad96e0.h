#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324eb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324eb0_vtbl { FD_SLOTS_class_146324eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324eb0_vtbl) == 48, "");
#define FD_FIELDS_class_146324eb0 \
    uint8_t _pad_0x8[36]; \
    uint64_t f0x2c_64; \
    uint8_t _pad_0x34[12];
struct class_146324eb0 { union { struct class_146324eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324eb0 
#ifdef __cplusplus
struct class_146324eb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324eb0) == 64, "");

struct class_146324eb0;

struct class_146324eb0 *sub_142ad96e0(void);

#ifdef __cplusplus
}
#endif
