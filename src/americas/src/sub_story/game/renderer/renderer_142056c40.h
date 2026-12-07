#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650eff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14650eff0_vtbl { FD_SLOTS_class_14650eff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650eff0_vtbl) == 72, "");
#define FD_FIELDS_class_14650eff0 \
    uint8_t _pad_0x8[8];
struct class_14650eff0 { union { struct class_14650eff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650eff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650eff0) == 16, "");

struct class_14650eff0;

extern const uint8_t g_14650eff0[];

struct class_14650eff0 *sub_142056c40(void);

#ifdef __cplusplus
}
#endif
