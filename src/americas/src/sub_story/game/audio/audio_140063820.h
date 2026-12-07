#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14556ac30_0 s_14134f990_0

#define FD_SLOTS_class_146719690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21__purecall; \
    fn_t vf22__purecall; \
    fn_t vf23__purecall; \
    fn_t vf24__purecall; \
    fn_t vf25__purecall; \
    fn_t vf26__purecall; \
    fn_t vf27__purecall; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30; \
    fn_t vf31; \
    fn_t vf32;
struct class_146719690_vtbl { FD_SLOTS_class_146719690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719690_vtbl) == 264, "");
#define FD_FIELDS_class_146719690 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64;
struct class_146719690 { union { struct class_146719690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719690 
#ifdef __cplusplus
void dtor(); void dtor(uint64_t x1); void sub_144ea6fd0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719690) == 48, "");

struct class_146719690;
struct s_14134f990_0;

void sub_140063820(struct s_14556ac30_0 *a1, struct class_146719690 *a2);

#ifdef __cplusplus
}
#endif
