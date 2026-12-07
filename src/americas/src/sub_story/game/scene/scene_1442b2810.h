#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"

#define FD_SLOTS_class_1465d01d0 FD_SLOTS_class_1465d0090
struct class_1465d01d0_vtbl { FD_SLOTS_class_1465d01d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d01d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d01d0 FD_FIELDS_class_1465d0090 \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[3]; \
    uint32_t f0x24_32;
struct class_1465d01d0 { union { struct class_1465d01d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d01d0 
#ifdef __cplusplus
struct class_1465cfd80 * vf1(struct s_14007cb10_16 *a2); struct class_1465d01d0 * ctor(); struct class_1465d01d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d01d0) == 40, "");

struct class_1465d01d0;

struct class_1465d01d0 *sub_1442b2810(void);

#ifdef __cplusplus
}
#endif
