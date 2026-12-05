#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647ba30 \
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
    fn_t vf10;
struct class_14647ba30_vtbl { FD_SLOTS_class_14647ba30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647ba30_vtbl) == 88, "");
#define FD_FIELDS_class_14647ba30 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_14647ba30 { union { struct class_14647ba30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647ba30 
#ifdef __cplusplus
struct class_14647ba30 * ctor(void *a2, void *a3); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647ba30) == 24, "");

struct class_14647da00;

extern const uint8_t g_14647da00[];


#ifdef __cplusplus
}
#endif
