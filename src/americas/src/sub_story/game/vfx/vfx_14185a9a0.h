#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e2fa0 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e2fa0_vtbl { FD_SLOTS_class_1465e2fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2fa0_vtbl) == 176, "");
#define FD_FIELDS_class_1465e2fa0 FD_FIELDS_class_1465e1ef0 \
    uint8_t _pad_0x1c[276];
struct class_1465e2fa0 { union { struct class_1465e2fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e2fa0 
#ifdef __cplusplus
struct class_1465e2fa0 * ctor(struct s_14001b020_1 *a2); struct class_1465e2fa0 * deleting_dtor(uint32_t a2); uint64_t vf18(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e2fa0) == 304, "");

struct class_1465e2fa0;

extern const uint8_t g_1465e2fa0[];


#ifdef __cplusplus
}
#endif
