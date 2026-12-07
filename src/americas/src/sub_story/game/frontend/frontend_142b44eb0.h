#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142b44a00.h"

#define FD_SLOTS_class_146333770 FD_SLOTS_class_1463336d0
struct class_146333770_vtbl { FD_SLOTS_class_146333770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333770_vtbl) == 24, "");
#define FD_FIELDS_class_146333770 FD_FIELDS_class_1463336d0 \
    uint64_t f0xe0_64;
struct class_146333770 { union { struct class_146333770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333770 
#ifdef __cplusplus
struct class_146333770 * ctor(); struct class_146333770 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333770) == 232, "");

struct class_146333770;

extern const uint8_t g_146333770[];

struct class_146333770 *sub_142b44eb0(void);
void sub_142b44ee0(uint64_t a1, struct class_146333770 *a2);

#ifdef __cplusplus
}
#endif
