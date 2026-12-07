#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bbca0 \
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
struct class_1461bbca0_vtbl { FD_SLOTS_class_1461bbca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbca0_vtbl) == 224, "");
#define FD_FIELDS_class_1461bbca0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[48]; \
    uint64_t f0x60_64;  \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;
struct class_1461bbca0 { union { struct class_1461bbca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bbca0 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbca0) == 120, "");

struct class_1461b8dd0;
struct class_1461bbca0;

extern const uint8_t g_1461bbca0[];
extern const uint8_t g_1461bbd80[];


#ifdef __cplusplus
}
#endif
