#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f120 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14632f120_vtbl { FD_SLOTS_class_14632f120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f120_vtbl) == 64, "");
#define FD_FIELDS_class_14632f120 \
    uint8_t _pad_0x8[56];
struct class_14632f120 { union { struct class_14632f120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f120) == 64, "");

struct class_14632f120;

extern const uint8_t g_14632f120[];

struct class_14632f120 *sub_141fc1e40(void);

#ifdef __cplusplus
}
#endif
