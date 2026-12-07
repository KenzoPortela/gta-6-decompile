#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466a2290_vtbl { FD_SLOTS_class_1466a2290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2290_vtbl) == 32, "");
#define FD_FIELDS_class_1466a2290
struct class_1466a2290 { union { struct class_1466a2290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2290) == 8, "");

struct class_1466a2290;

extern const uint8_t g_1466a2290[];

struct class_1466a2290 *sub_144946ec0(void);
void sub_144946ef0(uint64_t a1, struct class_1466a2290 *a2);

#ifdef __cplusplus
}
#endif
