#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143172e90.h"

#define FD_SLOTS_class_1463d0b70 FD_SLOTS_class_1463d0b40
struct class_1463d0b70_vtbl { FD_SLOTS_class_1463d0b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b70_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0b70 FD_FIELDS_class_1463d0b40 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463d0b70 { union { struct class_1463d0b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0b70 
#ifdef __cplusplus
int8_t vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4); struct class_1463d0b70 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0b70) == 32, "");

struct class_1463d0b70;

extern const uint8_t g_1463d0b70[];

struct class_1463d0b70 *sub_1431732b0(void);
void sub_1431732e0(uint64_t a1, struct class_1463d0b70 *a2);

#ifdef __cplusplus
}
#endif
