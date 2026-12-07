#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143177d40.h"

#define FD_SLOTS_class_1463cf660 FD_SLOTS_class_1463cf640
struct class_1463cf660_vtbl { FD_SLOTS_class_1463cf660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf660_vtbl) == 32, "");
#define FD_FIELDS_class_1463cf660 FD_FIELDS_class_1463cf640 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1463cf660 { union { struct class_1463cf660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf660 
#ifdef __cplusplus
struct class_1463cf660 * ctor(); struct class_1463cf660 * vf1(); void vf2(void *a2, struct s_1402720a0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf660) == 16, "");

struct class_1463cf660;

struct class_1463cf660 *sub_143177e50(void);

#ifdef __cplusplus
}
#endif
