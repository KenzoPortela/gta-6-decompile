#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463d7b90_vtbl { FD_SLOTS_class_1463d7b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7b90_vtbl) == 32, "");
#define FD_FIELDS_class_1463d7b90 \
    uint8_t _pad_0x8[32];
struct class_1463d7b90 { union { struct class_1463d7b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7b90) == 40, "");

struct class_1463d7b90;

extern const uint8_t g_1463d7b90[];

struct class_1463d7b90 *sub_14116d090(void);

#ifdef __cplusplus
}
#endif
