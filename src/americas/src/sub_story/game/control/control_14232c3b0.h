#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"

#define FD_SLOTS_class_1461bbb00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23__purecall; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26__purecall; \
    fn_t vf27;
struct class_1461bbb00_vtbl { FD_SLOTS_class_1461bbb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbb00_vtbl) == 224, "");
#define FD_FIELDS_class_1461bbb00 FD_FIELDS_class_1461b9c20
struct class_1461bbb00 { union { struct class_1461bbb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bbb00 
#ifdef __cplusplus
struct class_1461bbb00 * ctor_2(); uint64_t ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbb00) == 152, "");

struct class_1461bba20;
struct class_1461bbb00;

uint64_t sub_14232c3b0(uint64_t a1, struct class_1461bba20 *a2);

#ifdef __cplusplus
}
#endif
