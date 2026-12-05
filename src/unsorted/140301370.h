#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14654d5a0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall; \
    fn_t vf10__purecall; \
    fn_t vf11__purecall; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14__purecall; \
    fn_t vf15__purecall;
struct class_14654d5a0_vtbl { FD_SLOTS_class_14654d5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d5a0_vtbl) == 128, "");
#define FD_FIELDS_class_14654d5a0 \
    uint64_t f0x8_64;
struct class_14654d5a0 { union { struct class_14654d5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d5a0 
#ifdef __cplusplus
void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d5a0) == 16, "");

struct class_14654d5a0;

extern const uint8_t g_14654d5a0[];


#ifdef __cplusplus
}
#endif
