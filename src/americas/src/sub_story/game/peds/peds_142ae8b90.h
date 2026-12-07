#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c060_vtbl { FD_SLOTS_class_14632c060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c060_vtbl) == 48, "");
#define FD_FIELDS_class_14632c060
struct class_14632c060 { union { struct class_14632c060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c060) == 8, "");

struct class_14632c060;

extern const uint8_t g_14632c060[];

struct class_14632c060 *sub_142ae8b90(void);
void sub_142ae8bc0(uint64_t a1, struct class_14632c060 *a2);

#ifdef __cplusplus
}
#endif
