#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d2d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d2d0_vtbl { FD_SLOTS_class_14659d2d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d2d0_vtbl) == 64, "");
#define FD_FIELDS_class_14659d2d0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32;
struct class_14659d2d0 { union { struct class_14659d2d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d2d0 
#ifdef __cplusplus
struct class_14659d2d0 * ctor(); struct class_14659d2d0 * vf0(uint32_t a2); void vf3(struct s_1405ef460_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d2d0) == 20, "");
#define s_1420a9190_32 class_146628a10

struct class_14659d2d0;

extern const uint8_t g_14659d2d0[];
extern uint64_t g_14999afb8;


#ifdef __cplusplus
}
#endif
