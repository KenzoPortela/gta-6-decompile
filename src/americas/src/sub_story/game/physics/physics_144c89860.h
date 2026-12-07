#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_144c7d790.h"

#define FD_SLOTS_class_1466fff00 FD_SLOTS_class_146701cc0
struct class_1466fff00_vtbl { FD_SLOTS_class_1466fff00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fff00_vtbl) == 400, "");
#define FD_FIELDS_class_1466fff00 FD_FIELDS_class_146701cc0 \
    uint8_t _pad_0xa0[24]; \
    uint32_t f0xb8_32; \
    uint8_t _pad_0xbc[4];
struct class_1466fff00 { union { struct class_1466fff00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fff00 
#ifdef __cplusplus
struct class_1466fff00 * ctor(uint64_t a2); struct class_1466fff00 * deleting_dtor(uint32_t a2); uint64_t vf49(uint64_t a2, struct s_144c89ad0_2 *a3); void sub_144c89be0(struct s_144c89be0_1 *a2); void vf40(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fff00) == 192, "");

uint64_t sub_144c89860(uint64_t a1);

#ifdef __cplusplus
}
#endif
