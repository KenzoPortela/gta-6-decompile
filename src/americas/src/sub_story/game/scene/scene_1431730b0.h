#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143172e90.h"

#define FD_SLOTS_class_1463d0ba0 FD_SLOTS_class_1463d0b40
struct class_1463d0ba0_vtbl { FD_SLOTS_class_1463d0ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0ba0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0ba0 FD_FIELDS_class_1463d0b40 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463d0ba0 { union { struct class_1463d0ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0ba0 
#ifdef __cplusplus
int32_t vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4); struct class_1463d0ba0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0ba0) == 32, "");

struct class_1463d0ba0;

extern const uint8_t g_1463d0ba0[];

struct class_1463d0ba0 *sub_1431730b0(void);
void sub_1431730e0(uint64_t a1, struct class_1463d0ba0 *a2);

#ifdef __cplusplus
}
#endif
