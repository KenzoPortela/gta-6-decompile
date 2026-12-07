#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"

#define FD_SLOTS_class_1465ae2f0 FD_SLOTS_class_1465addd0 \
    fn_t vf34__purecall; \
    fn_t vf35__purecall; \
    fn_t vf36__purecall; \
    fn_t vf37;
struct class_1465ae2f0_vtbl { FD_SLOTS_class_1465ae2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae2f0_vtbl) == 304, "");
#define FD_FIELDS_class_1465ae2f0 FD_FIELDS_class_1465addd0
struct class_1465ae2f0 { union { struct class_1465ae2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ae2f0 
#ifdef __cplusplus
struct class_1465ae2f0 * ctor(struct s_141c80690_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ae2f0) == 1640, "");
#define s_141cb41e0_0 class_1463d8fe0

struct class_1465ae2f0;

int8_t sub_141cb41e0(struct class_1465ae2f0 *a1);

#ifdef __cplusplus
}
#endif
