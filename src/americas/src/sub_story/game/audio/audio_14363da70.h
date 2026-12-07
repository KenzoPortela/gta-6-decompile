#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464841f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1464841f0_vtbl { FD_SLOTS_class_1464841f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841f0_vtbl) == 16, "");
#define FD_FIELDS_class_1464841f0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[16];
struct class_1464841f0 { union { struct class_1464841f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464841f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464841f0) == 32, "");

struct class_1464841f0;

extern const uint8_t g_1464841f0[];

struct class_1464841f0 *sub_14363da70(void);

#ifdef __cplusplus
}
#endif
