#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14080b2d0.h"

#define FD_SLOTS_class_1465ca550 FD_SLOTS_class_1465d21c0
struct class_1465ca550_vtbl { FD_SLOTS_class_1465ca550 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca550_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca550 FD_FIELDS_class_1465d21c0 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465ca550 { union { struct class_1465ca550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca550 
#ifdef __cplusplus
struct class_1465ca550 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca550) == 32, "");

struct class_1465ca550;

struct class_1465ca550 *sub_1442f6d70(void);

#ifdef __cplusplus
}
#endif
