#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146525e80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146525e80_vtbl { FD_SLOTS_class_146525e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525e80_vtbl) == 40, "");
#define FD_FIELDS_class_146525e80 \
    uint64_t f0x8_64;
struct class_146525e80 { union { struct class_146525e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146525e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525e80) == 16, "");

struct class_146525e80;

extern const uint8_t g_146525e80[];

struct class_146525e80 *sub_143a57ca0(void);
void sub_143a57cd0(uint64_t a1, struct class_146525e80 *a2);

#ifdef __cplusplus
}
#endif
