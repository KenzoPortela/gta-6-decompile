#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719dd0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146719dd0_vtbl { FD_SLOTS_class_146719dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719dd0_vtbl) == 16, "");
#define FD_FIELDS_class_146719dd0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[36];
struct class_146719dd0 { union { struct class_146719dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719dd0 
#ifdef __cplusplus
struct class_146719dd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719dd0) == 56, "");

struct class_146719dd0;

struct class_146719dd0 *sub_144ca2900(void);

#ifdef __cplusplus
}
#endif
