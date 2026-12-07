#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5dbb0_32 s_1407d4d30_32

#define FD_SLOTS_class_146638db0 \
    fn_t vf0; \
    fn_t vf1;
struct class_146638db0_vtbl { FD_SLOTS_class_146638db0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638db0_vtbl) == 16, "");
#define FD_FIELDS_class_146638db0 \
    uint64_t f0x8_64;
struct class_146638db0 { union { struct class_146638db0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638db0 
#ifdef __cplusplus
void vf1(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638db0) == 16, "");

struct class_146638db0;


#ifdef __cplusplus
}
#endif
