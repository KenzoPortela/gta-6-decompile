#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_1465ce960 FD_SLOTS_class_1465d21c0
struct class_1465ce960_vtbl { FD_SLOTS_class_1465ce960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce960_vtbl) == 48, "");
#define FD_FIELDS_class_1465ce960 FD_FIELDS_class_1465d21c0 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[8];
struct class_1465ce960 { union { struct class_1465ce960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce960 
#ifdef __cplusplus
struct class_1465ce960 * ctor(); struct class_1465ce960 * deleting_dtor(uint64_t a2); void * vf1(void *a2, struct s_14002dec0_36 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce960) == 40, "");

struct class_1465ce960;

extern const uint8_t g_1465ce960[];


#ifdef __cplusplus
}
#endif
