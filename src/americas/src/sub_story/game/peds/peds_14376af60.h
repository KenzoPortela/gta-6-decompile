#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14376af60_0 s_14043a9c0_0

#define FD_SLOTS_class_14659d790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659d790_vtbl { FD_SLOTS_class_14659d790 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d790_vtbl) == 32, "");
#define FD_FIELDS_class_14659d790 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[2]; \
    uint16_t f0x1a_16;
struct class_14659d790 { union { struct class_14659d790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d790 
#ifdef __cplusplus
struct class_14659d790 * vf0(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d790) == 28, "");
#define s_14376af60_32 class_146628a10
#define s_14376b000_32 class_146628a10

struct class_14659d790;
struct s_14043a9c0_0;

extern const uint8_t g_14659d790[];
extern uint64_t g_14999ec70;

void *sub_14376af60(struct s_14376af60_0 *a1);

#ifdef __cplusplus
}
#endif
