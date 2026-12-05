#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146542be0_vtbl { FD_SLOTS_class_146542be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542be0_vtbl) == 72, "");
#define FD_FIELDS_class_146542be0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146542be0 { union { struct class_146542be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542be0 
#ifdef __cplusplus
struct class_146542be0 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146542be0) == 24, "");
#define s_14111b5f0_1 class_146542be0
#define s_14111b540_32 class_146628a10

struct class_146542be0;
struct class_1466a5920;

extern const uint8_t g_1466a5920[];


#ifdef __cplusplus
}
#endif
