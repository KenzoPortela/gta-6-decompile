#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661a710 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14661a710_vtbl { FD_SLOTS_class_14661a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a710_vtbl) == 32, "");
#define FD_FIELDS_class_14661a710 \
    uint64_t f0x8_64;
struct class_14661a710 { union { struct class_14661a710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a710) == 16, "");

struct class_14661a710;

extern const uint8_t g_14661a710[];

struct class_14661a710 *sub_1443f5080(void);
void sub_1443f50b0(uint64_t a1, struct class_14661a710 *a2);

#ifdef __cplusplus
}
#endif
