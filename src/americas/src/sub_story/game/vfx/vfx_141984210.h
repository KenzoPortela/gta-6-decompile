#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14659d420_vtbl { FD_SLOTS_class_14659d420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d420_vtbl) == 64, "");
#define FD_FIELDS_class_14659d420 \
    uint32_t f0x8_32;
struct class_14659d420 { union { struct class_14659d420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d420 
#ifdef __cplusplus
struct class_14659d420 * ctor_2(); struct class_14659d420 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d420) == 12, "");
#define s_141984210_32 class_146628a10

struct class_14659d420;

extern const uint8_t g_14659d420[];
extern uint64_t g_14999b2d8;


#ifdef __cplusplus
}
#endif
