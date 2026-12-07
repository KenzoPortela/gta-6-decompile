#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eb380_vtbl { FD_SLOTS_class_1462eb380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb380_vtbl) == 24, "");
#define FD_FIELDS_class_1462eb380
struct class_1462eb380 { union { struct class_1462eb380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb380 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb380) == 8, "");

struct class_1462eb380;

extern const uint8_t g_1462eb380[];

struct class_1462eb380 *sub_14277c590(void);
void sub_14277c5c0(uint64_t a1, struct class_1462eb380 *a2);

#ifdef __cplusplus
}
#endif
